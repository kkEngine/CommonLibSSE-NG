#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/I/IMovementSetKeepOffsetFromActor.h"
#include "RE/M/MovementPlannerAgent.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	class MovementPlannerAgentKeepOffset :
		public MovementPlannerAgent,            // 000
		public IMovementSetKeepOffsetFromActor  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPlannerAgentKeepOffset;

		~MovementPlannerAgentKeepOffset() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPlannerAgent)
		void PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// override (IMovementSetKeepOffsetFromActor)
		void SetOffset(const OffsetData& a_offset) override;  // 01

		// members
		void*           unk28;        // 28 - [VERIFY]
		BSReadWriteLock lock;         // 30
		std::uint32_t   unk38;        // 38 - [VERIFY]
		NiPoint3        unk3C;        // 3C - [VERIFY]
		NiPoint3        unk48;        // 48 - [VERIFY]
		std::uint8_t    unk54[0x0C];  // 54 - [VERIFY]
	};
	static_assert(sizeof(MovementPlannerAgentKeepOffset) == 0x60);
}
