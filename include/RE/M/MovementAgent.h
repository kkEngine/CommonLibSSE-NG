#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/B/BSIntrusiveRefCounted.h"
#include "RE/I/IPipelineStageInterface.h"
#include "RE/N/NullMovementState.h"

namespace RE
{
	class BSPathingStreamRead;
	class BSPathingStreamSimpleBufferRead;
	class BSPathingStreamWrite;
	class IMovementInterface;
	class IMovementState;
	class MovementControllerAI;
	class IMovementDebugRenderingInterface;

	enum class MovementAgentType : uint8_t
	{
		MovementStateFollowPath = 0x0,
		MovementStateTweener = 0x1,
		MovementHandlerAgentAngleController = 0x2,
		MovementHandlerAgentAngleGain = 0x3,
		MovementHandlerAgentAnglePassThrough = 0x4,
		MovementHandlerAgentDirectionPassThrough = 0x5,
		MovementHandlerAgentLargeDeltaIdle = 0x6,
		MovementHandlerAgentSpeedPassThrough = 0x7,
		MovementHandlerAgentStrafing = 0x8,
		MovementHandlerAgentTranslationController = 0x9,
		MovementAgentActorState = 0xA,
		MovementAgentActorAvoider = 0xB,
		MovementAgentPathFollowerFlight = 0xC,
		MovementAgentPathFollowerStandard = 0xD,
		MovementAgentPathFollowerVirtual = 0xE,
		MovementPlannerAgentNavmeshBounds = 0xF,
		MovementPathManagerAgentAvoidBox = 0x10,
		MovementPathManagerAgentLoadedAreaMonitor = 0x11,
		MovementPathManagerAgentStaticAvoider = 0x12,
		MovementTweenerAgentFixedDelta = 0x13,
		MovementHandlerAgentDirectControl = 0x80,
		MovementHandlerAgentPlayerControls = 0x81,
		MovementHandlerAgentPlayerControlsActionTrigger = 0x82,
		MovementHandlerAgentSprintActionTrigger = 0x83,
		MovementHandlerAgentStairsHelper = 0x84,
		MovementPlannerAgentDirectControl = 0x85,
		MovementPlannerAgentHorseControls = 0x86,
		MovementPlannerAgentKeepOffset = 0x87,
		MovementPlannerAgentWarp = 0x88,
		MovementTweenerAgentAnimationDriven = 0x89,
		MovementTweenerAgentNodeFollower = 0x8A,
	};

	// Base class of every movement pipeline stage (aka "agent").
	// vtable: 13 slots, verified against AE 1.7.104 (VTABLE 246342 -> 0x141AC6210, RTTI 394815).
	// Slots 01-03 are pure virtual, slots 04-0C have a default (empty / nullptr) implementation here.
	class MovementAgent : public BSIntrusiveRefCounted  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementAgent;
		inline static constexpr auto VTABLE = VTABLE_MovementAgent;

		MovementAgent();

		virtual ~MovementAgent() = default;  // 00 - bin: 0x1412200C0 (dtor), 0x1412204C0 (scalar deleting dtor, frees 0x18)

		// add
		virtual const BSFixedString&              GetName() const = 0;                                           // 01
		virtual MovementAgentType                 GetType() = 0;                                                 // 02
		virtual IPipelineStageInterface*          GetPipelineStageInterface(const BSFixedString& a_stage) = 0;   // 03
		virtual void                              SetMovementController(MovementControllerAI* a_controller) {};  // 04
		virtual IMovementDebugRenderingInterface* GetDebugRenderingInterface() { return nullptr; };              // 05 - never overridden, always nullptr
		virtual void                              Activate() {};                                                 // 06 - derived impls query managedMovementState (DoGetNumericID)
		virtual void                              Initialize(BSPathingStreamSimpleBufferRead* a_buffer) {};      // 07 - a_buffer is a stack-allocated BSPathingStreamSimpleBufferRead
		virtual void                              ResetOwner() {};                                               // 08 - only MovementPlannerAgentWarp overrides it
		virtual void                              Deactivate() {};                                               // 09 - only a few agents override it (release runtime data)
		virtual void                              RemoveMovementController() {};                                 // 0A - unregisters interfaces added by SetMovementController
		virtual void                              OnSaveGame(BSPathingStreamWrite* a_a2) {};                     // 0B
		virtual void                              OnLoadGame(BSPathingStreamRead* a_a2) {};                      // 0C

		// members
		IMovementState* managedMovementState;  // 10 - set to &NullMovementState::QInstance() by the ctor
	};
	static_assert(sizeof(MovementAgent) == 0x18);
}
