#pragma once

#include "RE/I/IMovementSetCorrectionData.h"
#include "RE/M/MovementTweenerAgent.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	class MovementTweenerAgentFixedDelta :
		public MovementTweenerAgent,       // 000
		public IMovementSetCorrectionData  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementTweenerAgentFixedDelta;

		~MovementTweenerAgentFixedDelta() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementTweenerAgent)
		void Unk03(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) override;  // 03

		// override (IMovementSetCorrectionData)
		void SetCorrectionData(const void* a_data) override;  // 01

		// members
		std::uint32_t unk28;        // 28 - [VERIFY]
		std::uint8_t  unk2C[0x28];  // 2C - [VERIFY] 5 x (float, float) pairs initialised to 1.0/0.0
		NiPoint3      unk54[6];     // 54 - [VERIFY] zeroed points
		std::uint8_t  unk9C[0x0C];  // 9C - [VERIFY]
		void*         unkA8;        // A8 - [VERIFY]
	};
	static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0);
}
