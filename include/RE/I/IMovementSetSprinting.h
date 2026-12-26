#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetSprinting : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetSprinting;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetSprinting;

		~IMovementSetSprinting() override;  // 00

		// add
		virtual void SetSprinting(bool a_sprinting) = 0;  // 01
		virtual bool IsSprinting() = 0;                   // 02
	};
	static_assert(sizeof(IMovementSetSprinting) == 0x8);
}
