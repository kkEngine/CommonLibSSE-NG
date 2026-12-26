#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetPlayerControls : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetPlayerControls;

		~IMovementSetPlayerControls() override;  // 00

		// add
		virtual void SetUnk01(float a_value) = 0;         // 01 - [VERIFY] stores a float at this+0x28
		virtual void SetUnk02(bool a_value) = 0;          // 02 - [VERIFY] stores a bool at this+0x2C under the lock
		virtual void SetUnk03(std::int32_t a_value) = 0;  // 03 - [VERIFY] stores an int at this+0x08 under the lock
	};
	static_assert(sizeof(IMovementSetPlayerControls) == 0x8);
}
