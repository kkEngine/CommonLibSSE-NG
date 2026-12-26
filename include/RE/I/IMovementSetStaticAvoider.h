#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetStaticAvoider : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetStaticAvoider;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetStaticAvoider;

		~IMovementSetStaticAvoider() override;  // 00

		// add
		virtual void RefreshFromOwner() = 0;          // 01 - [VERIFY] rebuilds the avoider data from the owner position
		virtual void SetEnabled(bool a_enabled) = 0;  // 02 - [VERIFY] stores !a_enabled in the state field
	};
	static_assert(sizeof(IMovementSetStaticAvoider) == 0x8);
}
