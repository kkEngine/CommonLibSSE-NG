#pragma once

#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentDirectionPassThrough : public MovementHandlerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentDirectionPassThrough;

		~MovementHandlerAgentDirectionPassThrough() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;  // 01
		MovementAgentType    GetType() override;        // 02

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty
	};
	static_assert(sizeof(MovementHandlerAgentDirectionPassThrough) == 0x20);
}
