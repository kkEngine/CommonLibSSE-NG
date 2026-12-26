#pragma once

#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentPlayerControlsActionTrigger : public MovementHandlerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentPlayerControlsActionTrigger;

		~MovementHandlerAgentPlayerControlsActionTrigger() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;  // 01
		MovementAgentType    GetType() override;        // 02
		void                 Activate() override;       // 06
		void                 Deactivate() override;     // 09

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02 - empty
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// members
		std::uint32_t unk20;  // 20 - [VERIFY]
	};
	static_assert(sizeof(MovementHandlerAgentPlayerControlsActionTrigger) == 0x28);
}
