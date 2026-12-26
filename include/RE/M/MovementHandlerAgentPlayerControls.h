#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/I/IMovementSetPlayerControls.h"
#include "RE/M/MovementHandlerAgent.h"

namespace RE
{
	class MovementHandlerAgentPlayerControls :
		public MovementHandlerAgent,       // 000
		public IMovementSetPlayerControls  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementHandlerAgentPlayerControls;

		~MovementHandlerAgentPlayerControls() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementHandlerAgent)
		void HandleMovement(HandlerContext& a_context) override;  // 02
		void HandleMovementVirtual(float* a_deltaTime) override;  // 03 - empty

		// override (IMovementSetPlayerControls)
		void SetUnk01(float a_value) override;         // 01
		void SetUnk02(bool a_value) override;          // 02
		void SetUnk03(std::int32_t a_value) override;  // 03

		// members
		void*           unk28;     // 28 - [VERIFY]
		BSReadWriteLock lock;      // 30
		std::int32_t    unk38;     // 38 - written by IMovementSetPlayerControls::Unk03
		std::uint32_t   pad3C;     // 3C
		void*           unk40;     // 40 - [VERIFY]
		float           unk48;     // 48 - written by IMovementSetPlayerControls::Unk01
		bool            unk4C;     // 4C - written by IMovementSetPlayerControls::Unk02
		std::uint8_t    pad4D[3];  // 4D
	};
	static_assert(sizeof(MovementHandlerAgentPlayerControls) == 0x50);
}
