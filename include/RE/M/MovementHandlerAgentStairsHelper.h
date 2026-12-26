#pragma once

#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentStairsHelper : public MovementHandlerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentStairsHelper;

		~MovementHandlerAgentStairsHelper() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 RemoveMovementController() override;                                 // 0A

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// members
		void*         unk20;  // 20 - [VERIFY]
		std::uint64_t unk28;  // 28 - [VERIFY]
	};
	static_assert(sizeof(MovementHandlerAgentStairsHelper) == 0x30);
}
