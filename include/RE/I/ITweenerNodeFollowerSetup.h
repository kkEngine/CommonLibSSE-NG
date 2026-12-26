#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class NiAVObject;

	class ITweenerNodeFollowerSetup : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_ITweenerNodeFollowerSetup;
		inline static constexpr auto VTABLE = VTABLE_ITweenerNodeFollowerSetup;

		~ITweenerNodeFollowerSetup() override;  // 00

		// add
		virtual void SetNode(NiAVObject* a_node) = 0;  // 01 - [VERIFY] stores the node at this+0x18 and swaps the reference count
	};
	static_assert(sizeof(ITweenerNodeFollowerSetup) == 0x8);
}
