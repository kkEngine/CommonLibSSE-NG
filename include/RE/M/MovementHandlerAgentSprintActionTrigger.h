#pragma once

#include "RE/I/IMovementSetSprinting.h"
#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentSprintActionTrigger :
		public MovementHandlerAgent,  // 000
		public IMovementSetSprinting  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentSprintActionTrigger;

		~MovementHandlerAgentSprintActionTrigger() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// override (IMovementSetSprinting)
		void SetSprinting(bool a_sprinting) override;  // 01
		bool IsSprinting() override;                   // 02

		// members
		void*         unk28;        // 28 - [VERIFY]
		void*         unk30;        // 30 - [VERIFY]
		std::uint32_t unk38;        // 38 - [VERIFY]
		bool          isSprinting;  // 3C
		std::uint8_t  pad3D[3];     // 3D
	};
	static_assert(sizeof(MovementHandlerAgentSprintActionTrigger) == 0x40);
}
