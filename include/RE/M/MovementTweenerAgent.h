#pragma once

#include "RE/I/IMovementTweenerAgent.h"
#include "RE/M/MovementAgent.h"

namespace RE
{
	class MovementTweenerAgent :
		public MovementAgent,         // 000
		public IMovementTweenerAgent  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementTweenerAgent;
		inline static constexpr auto VTABLE = VTABLE_MovementTweenerAgent;

		MovementTweenerAgent();

		~MovementTweenerAgent() override = default;  // 00

		// override (MovementAgent)
		IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString& a_stage) override;  // 03

		// override (IMovementTweenerAgent)
		const BSFixedString& GetTweenerAgentName() override;                                                         // 01 - returns GetName()
		void                 Unk02(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) override;  // 02 - copies a_in to a_out
	};
	static_assert(sizeof(MovementTweenerAgent) == 0x20);
}
