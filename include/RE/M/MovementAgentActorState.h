#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/B/BSTSmartPointer.h"
#include "RE/I/IMovementQueryState.h"
#include "RE/I/IMovementSetState.h"
#include "RE/M/MovementParameters.h"
#include "RE/M/MovementPlannerAgent.h"

namespace RE
{
	class MovementAgentActorState :
		public MovementPlannerAgent,  // 000
		public IMovementSetState,     // 001
		public IMovementQueryState    // 002
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementAgentActorState;
		inline static constexpr auto VTABLE = VTABLE_MovementAgentActorState;

		~MovementAgentActorState() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPlannerAgent)
		const BSFixedString& GetPlannerAgentName() override;                                        // 01
		void                 PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void                 PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// override (IMovementSetState)
		void SetState(const void* a_state, float a_unk1, float a_unk2) override;  // 01
		void Unk02() override;                                                    // 02 - [VERIFY]

		// override (IMovementQueryState)
		void* GetState() override;      // 01
		bool  IsStateValid() override;  // 02

		// members
		float                               unk30[6];    // 30 - state block, see IMovementSetState::SetState
		float                               unk48;       // 48 - [VERIFY]
		std::uint32_t                       pad4C;       // 4C
		std::uint64_t                       unk50;       // 50 - [VERIFY]
		std::uint32_t                       unk58;       // 58 - initialised to 1 (state, see SetState)
		std::uint32_t                       pad5C;       // 5C
		BSTSmartPointer<MovementParameters> parameters;  // 60
		BSReadWriteLock                     lock;        // 68
		std::uint32_t                       unk70;       // 70 - [VERIFY]
		std::uint32_t                       pad74;       // 74
	};
	static_assert(sizeof(MovementAgentActorState) == 0x78);
}
