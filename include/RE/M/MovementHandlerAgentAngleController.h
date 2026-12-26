#pragma once

#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentAngleController : public MovementHandlerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentAngleController;

		~MovementHandlerAgentAngleController() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                        // 01
		MovementAgentType    GetType() override;                                              // 02
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;  // 07 - empty
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                 // 0B - empty
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                  // 0C - empty

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty
	};
	static_assert(sizeof(MovementHandlerAgentAngleController) == 0x20);
}
