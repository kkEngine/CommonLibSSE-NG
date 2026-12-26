#pragma once

#include "RE/I/IMovementSetWarp.h"
#include "RE/M/MovementPlannerAgent.h"

namespace RE
{
	class MovementPlannerAgentWarp :
		public MovementPlannerAgent,  // 000
		public IMovementSetWarp       // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPlannerAgentWarp;

		~MovementPlannerAgentWarp() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 ResetOwner() override;                                               // 08
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPlannerAgent)
		void PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// override (IMovementSetWarp)
		void Unk01(void* a_actor, void* a_unk) override;  // 01
		void Unk02(void* a_actor) override;               // 02
		void Unk03(void* a_actor) override;               // 03

		// members
		std::uint8_t  unk28[0x2C];  // 28 - [VERIFY] see sub_1411B65C0
		std::uint8_t  unk54[0x04];  // 54 - padding
		std::uint8_t  unk58[0x2C];  // 58 - [VERIFY] see sub_1411B65C0
		std::uint8_t  unk84[0x04];  // 84 - padding
		std::uint32_t unk88;        // 88 - [VERIFY]
		std::uint32_t pad8C;        // 8C
		std::uint64_t unk90;        // 90 - [VERIFY]
		void*         unk98;        // 98 - [VERIFY] refcounted pointer
		void*         unkA0;        // A0 - [VERIFY] refcounted pointer
		void*         unkA8;        // A8 - [VERIFY]
		void*         unkB0;        // B0 - [VERIFY]
		void*         unkB8;        // B8 - [VERIFY]
	};
	static_assert(sizeof(MovementPlannerAgentWarp) == 0xC0);
}
