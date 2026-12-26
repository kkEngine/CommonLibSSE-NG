#pragma once

#include "RE/B/BSTArray.h"
#include "RE/I/IMovementPathManagerAgent.h"
#include "RE/I/IMovementPlannerAgent.h"
#include "RE/I/IMovementQueryActorAvoidance.h"
#include "RE/M/MovementAgent.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	class MovementAgentActorAvoider :
		public MovementAgent,                // 000
		public IMovementPlannerAgent,        // 001
		public IMovementPathManagerAgent,    // 002
		public IMovementQueryActorAvoidance  // 003
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementAgentActorAvoider;

		struct AvoidancePoint
		{
			// [VERIFY]
			NiPoint3     position;     // 00
			std::uint8_t unk0C[0x18];  // 0C
			float        unk24;        // 24
			std::uint8_t unk28[0x08];  // 28
			float        radius;       // 30
			std::uint8_t unk34[0x0C];  // 34
		};
		static_assert(sizeof(AvoidancePoint) == 0x40);

		~MovementAgentActorAvoider() override;  // 00

		// override (MovementAgent)
		const BSFixedString&     GetName() const override;                                            // 01
		MovementAgentType        GetType() override;                                                  // 02
		IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString& a_stage) override;    // 03
		void                     SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                     Activate() override;                                                 // 06
		void                     Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                     RemoveMovementController() override;                                 // 0A
		void                     OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                     OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPlannerAgent)
		const BSFixedString& GetPlannerAgentName() override;                                        // 01
		void                 PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void                 PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// override (IMovementPathManagerAgent)
		const BSFixedString& GetPathManagerAgentName() override;                                                                                                          // 01
		void                 OnNewPath(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest, const BSTSmartPointer<BSPathingSolution>& a_pathingSolution) override;  // 02
		void                 ProcessPath(MovementArbitersContext& a_context, PathFollowingInfo& a_point) override;                                                        // 03
		void                 OnPathRestart(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                           // 04
		void                 OnPathComplete(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                          // 05
		void                 OnPathCleared() override;                                                                                                                    // 06

		// override (IMovementQueryActorAvoidance)
		bool IsActorInsideAvoidanceRadius(float a_extraRadius) override;  // 01
		void CollectAvoidancePoints(void* a_outArray) override;           // 02

		// members
		std::uint32_t            unk30;            // 30 - [VERIFY]
		std::uint32_t            pad34;            // 34
		void*                    unk38;            // 38 - [VERIFY]
		void*                    unk40;            // 40 - [VERIFY]
		BSTArray<AvoidancePoint> avoidancePoints;  // 48
		std::int32_t             unk60;            // 60 - initialised to -1
		std::uint8_t             unk64[0x0C];      // 64 - [VERIFY] (contains a 64 bit value at 64)
	};
	static_assert(sizeof(MovementAgentActorAvoider) == 0x70);
}
