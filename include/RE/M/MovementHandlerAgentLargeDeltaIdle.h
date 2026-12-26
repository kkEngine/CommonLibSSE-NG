#pragma once

#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentLargeDeltaIdle : public MovementHandlerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentLargeDeltaIdle;

		~MovementHandlerAgentLargeDeltaIdle() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// members
		void*         unk20;  // 20 - [VERIFY]
		std::uint32_t unk28;  // 28 - [VERIFY]
	};
	static_assert(sizeof(MovementHandlerAgentLargeDeltaIdle) == 0x30);
}
