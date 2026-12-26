#pragma once

#include "REX/W32/D3D.h"

namespace RE
{
#pragma pack(push, 1)

	using X3DAUDIO_VECTOR = REX::W32::D3DVECTOR;

	// instance handle of precalculated constants
	using X3DAUDIO_HANDLE = std::byte[20];

	// Distance curve point: defines a DSP setting at a given normalized distance.
	struct X3DAUDIO_DISTANCE_CURVE_POINT
	{
		float Distance;    // 0 - normalized distance, must be within [0.0f, 1.0f]
		float DSPSetting;  // 4 - DSP setting
	};
	static_assert(sizeof(X3DAUDIO_DISTANCE_CURVE_POINT) == 0x8);

	// Distance curve: piecewise linear segments used to define DSP behaviour with respect to normalized distance.
	struct X3DAUDIO_DISTANCE_CURVE
	{
		X3DAUDIO_DISTANCE_CURVE_POINT* pPoints;     // 0 - distance curve point array, must have at least PointCount elements, sorted in ascending order with respect to Distance
		std::uint32_t                  PointCount;  // 8 - number of distance curve points, must be >= 2
	};
	static_assert(sizeof(X3DAUDIO_DISTANCE_CURVE) == 0xC);
	inline static constexpr X3DAUDIO_DISTANCE_CURVE_POINT X3DAudioDefault_LinearCurvePoints[2] = { 0.0f, 1.0f, 1.0f, 0.0f };
	inline static constexpr X3DAUDIO_DISTANCE_CURVE       X3DAudioDefault_LinearCurve = { (X3DAUDIO_DISTANCE_CURVE_POINT*)&X3DAudioDefault_LinearCurvePoints[0], 2 };

	// Cone: specifies directionality for a listener or single-channel emitter (inner and outer sound cones).
	struct X3DAUDIO_CONE
	{
		float InnerAngle;   // 00 - inner cone angle in radians, must be within [0.0f, X3DAUDIO_2PI]
		float OuterAngle;   // 04 - outer cone angle in radians, must be within [InnerAngle, X3DAUDIO_2PI]
		float InnerVolume;  // 08 - volume level scaler on/within inner cone, used only for matrix calculations
		float OuterVolume;  // 0C - volume level scaler on/beyond outer cone, used only for matrix calculations
		float InnerLPF;     // 10 - LPF coefficient subtrahend on/within inner cone
		float OuterLPF;     // 14 - LPF coefficient subtrahend on/beyond outer cone
		float InnerReverb;  // 18 - reverb send level scaler on/within inner cone
		float OuterReverb;  // 1C - reverb send level scaler on/beyond outer cone
	};
	static_assert(sizeof(X3DAUDIO_CONE) == 0x20);

	// Listener: defines a point of 3D audio reception. The cone is directed by the listener's front orientation.
	struct X3DAUDIO_LISTENER
	{
		X3DAUDIO_VECTOR OrientFront;  // 00 - orientation of front direction, must be normalized when used
		X3DAUDIO_VECTOR OrientTop;    // 0C - orientation of top direction, must be orthonormal with OrientFront when used
		X3DAUDIO_VECTOR Position;     // 18 - position in user-defined world units
		X3DAUDIO_VECTOR Velocity;     // 24 - velocity vector in user-defined world units/second
		X3DAUDIO_CONE*  pCone;        // 30 - sound cone, NULL specifies omnidirectionality
	};
	static_assert(sizeof(X3DAUDIO_LISTENER) == 0x38);

	// Emitter: defines a 3D audio source (single-point for single-channel sounds, multi-point for multi-channel).
	struct X3DAUDIO_EMITTER
	{
		X3DAUDIO_CONE*           pCone;                // 00 - sound cone, used only with single-channel emitters, NULL specifies omnidirectionality
		X3DAUDIO_VECTOR          OrientFront;          // 08 - orientation of front direction, must be normalized when used
		X3DAUDIO_VECTOR          OrientTop;            // 14 - orientation of top direction, must be orthonormal with OrientFront when used
		X3DAUDIO_VECTOR          Position;             // 20 - position in user-defined world units
		X3DAUDIO_VECTOR          Velocity;             // 2C - velocity vector in user-defined world units/second
		float                    InnerRadius;          // 38 - inner radius, must be within [0.0f, FLT_MAX]
		float                    InnerRadiusAngle;     // 3C - inner radius angle, must be within [0.0f, X3DAUDIO_PI/4.0)
		std::uint32_t            ChannelCount;         // 40 - number of sound channels, must be > 0
		float                    ChannelRadius;        // 44 - channel radius, used only with multi-channel emitters
		float*                   pChannelAzimuths;     // 48 - channel azimuth array, used only with multi-channel emitters
		X3DAUDIO_DISTANCE_CURVE* pVolumeCurve;         // 50 - volume level distance curve, NULL specifies a default curve
		X3DAUDIO_DISTANCE_CURVE* pLFECurve;            // 58 - LFE level distance curve, NULL specifies a default curve
		X3DAUDIO_DISTANCE_CURVE* pLPFDirectCurve;      // 60 - LPF direct-path coefficient distance curve
		X3DAUDIO_DISTANCE_CURVE* pLPFReverbCurve;      // 68 - LPF reverb-path coefficient distance curve
		X3DAUDIO_DISTANCE_CURVE* pReverbCurve;         // 70 - reverb send level distance curve
		float                    CurveDistanceScalar;  // 78 - curve distance scaler, must be within [FLT_MIN, FLT_MAX] when used
		float                    DopplerScalar;        // 7C - doppler shift scaler, must be within [0.0f, FLT_MAX] when used
	};
	static_assert(sizeof(X3DAUDIO_EMITTER) == 0x80);

	// DSP settings: receives results from a call to X3DAudioCalculate to be sent to the low-level audio rendering API.
	struct X3DAUDIO_DSP_SETTINGS
	{
		float*        pMatrixCoefficients;        // 00 - [inout] matrix coefficient table, pMatrixCoefficients[SrcChannelCount * D + S]
		float*        pDelayTimes;                // 08 - [inout] delay time array (stereo final mix only)
		std::uint32_t SrcChannelCount;            // 10 - [in] number of source channels, must equal number of channels in respective emitter
		std::uint32_t DstChannelCount;            // 14 - [in] number of destination channels, must equal number of channels of the final mix
		float         LPFDirectCoefficient;       // 18 - [out] LPF direct-path coefficient
		float         LPFReverbCoefficient;       // 1C - [out] LPF reverb-path coefficient
		float         ReverbLevel;                // 20 - [out] reverb send level
		float         DopplerFactor;              // 24 - [out] doppler shift factor
		float         EmitterToListenerAngle;     // 28 - [out] emitter-to-listener interior angle, expressed in radians
		float         EmitterToListenerDistance;  // 2C - [out] distance in user-defined world units from the emitter base to listener position
		float         EmitterVelocityComponent;   // 30 - [out] component of emitter velocity vector projected onto emitter->listener vector
		float         ListenerVelocityComponent;  // 34 - [out] component of listener velocity vector projected onto emitter->listener vector
	};
	static_assert(sizeof(X3DAUDIO_DSP_SETTINGS) == 0x38);

#pragma pack(pop)
}
