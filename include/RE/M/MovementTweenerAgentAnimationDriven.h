#pragma once

#include "RE/M/MovementTweenerAgent.h"

namespace RE
{
	class MovementTweenerAgentAnimationDriven : public MovementTweenerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementTweenerAgentAnimationDriven;

		~MovementTweenerAgentAnimationDriven() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Deactivate() override;                                               // 09
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementTweenerAgent)
		void Unk02(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) override;  // 02
		void Unk03(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) override;  // 03

		// members
		void*         unk20;  // 20 - [VERIFY]
		void*         unk28;  // 28 - [VERIFY]
		std::uint32_t unk30;  // 30 - [VERIFY]
		std::uint32_t pad34;  // 34
	};
	static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38);
}
