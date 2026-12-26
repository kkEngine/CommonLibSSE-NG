#pragma once

#include "RE/I/IMovementSetTranslationControllerType.h"
#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentTranslationController :
		public MovementHandlerAgent,                  // 000
		public IMovementSetTranslationControllerType  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentTranslationController;

		~MovementHandlerAgentTranslationController() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// override (IMovementSetTranslationControllerType)
		void SetTranslationControllerType(std::int32_t a_type) override;  // 01

		// members
		bool          unk28;     // 28 - [VERIFY]
		std::uint8_t  pad29[7];  // 29
		void*         unk30;     // 30 - [VERIFY]
		std::int32_t  type;      // 38
		std::uint32_t pad3C;     // 3C
	};
	static_assert(sizeof(MovementHandlerAgentTranslationController) == 0x40);
}
