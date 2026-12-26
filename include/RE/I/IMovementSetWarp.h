#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetWarp : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetWarp;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetWarp;

		~IMovementSetWarp() override;  // 00

		// add
		virtual void Unk01(void* a_actor, void* a_unk) = 0;  // 01 - [VERIFY] requests a warp, guarded by the agent lock
		virtual void Unk02(void* a_actor) = 0;               // 02 - [VERIFY]
		virtual void Unk03(void* a_actor) = 0;               // 03 - [VERIFY]
	};
	static_assert(sizeof(IMovementSetWarp) == 0x8);
}
