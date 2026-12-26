#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetState : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetState;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetState;

		~IMovementSetState() override;  // 00

		// add
		virtual void SetState(const void* a_state, float a_unk1, float a_unk2) = 0;  // 01 - [VERIFY] a_state: 6 floats, see MovementAgentActorState
		virtual void Unk02() = 0;                                                    // 02 - [VERIFY]
	};
	static_assert(sizeof(IMovementSetState) == 0x8);
}
