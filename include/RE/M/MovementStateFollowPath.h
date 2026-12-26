#pragma once

#include "RE/I/IMovementState.h"
#include "RE/M/MovementAgent.h"

namespace RE
{
	class MovementStateFollowPath :
		public MovementAgent,  // 000
		public IMovementState  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementStateFollowPath;

		~MovementStateFollowPath() override;  // 00

		// override (MovementAgent)
		const BSFixedString&     GetName() const override;                                            // 01
		MovementAgentType        GetType() override;                                                  // 02
		IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString& a_stage) override;    // 03
		void                     SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                     RemoveMovementController() override;                                 // 0A

		// override (IMovementState) - forwards to managedMovementState
		std::uint32_t        DoGetNumericID() const override;                                            // 01
		void                 DoGetPathingLocation(BSPathingLocation& a_pathLoc) const override;          // 02
		void                 DoGetLocation(NiPoint3& a_pos) const override;                              // 03
		void                 DoGetEulerAngles(NiPoint3& a_angles) const override;                        // 04
		float                DoGetMovementSpeed() const override;                                        // 05
		float                DoGetRotationSpeed() const override;                                        // 06
		void                 DoGetMovementRotation(NiPoint3& a_rotation) const override;                 // 07
		bool                 DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& a_maxSpeeds) const override;     // 08
		float                DoGetMovementRadius() const override;                                       // 09
		float                DoGetMovementWidth() const override;                                        // 0A
		float                DoGetMovementLength() const override;                                       // 0B
		float                DoGetMovementHeight() const override;                                       // 0C
		float                DoGetLookingHeight() const override;                                        // 0D
		bool                 DoMakeDefaultMovementParameters(MovementParameters& a_newParams) override;  // 0E
		IMovementParameters* DoGetDefaultMovementParameters() const override;                            // 0F
		bool                 DoGetCurSpeeds(Movement::CurrentSpeeds& a_curSpeed) const override;         // 10
		CHARACTER_STATE      DoGetCharacterState() const override;                                       // 11
		bool                 IsRiddenByPlayer() const override;                                          // 12
		bool                 DoGetUseVelocityObstacles() const override;                                 // 13

		// members
		void* unk20;  // 20 - [VERIFY]
	};
	static_assert(sizeof(MovementStateFollowPath) == 0x28);
}
