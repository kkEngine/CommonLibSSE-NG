#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementQueryState : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementQueryState;
		inline static constexpr auto VTABLE = VTABLE_IMovementQueryState;

		~IMovementQueryState() override;  // 00

		// add
		virtual void* GetState() = 0;      // 01 - returns pointer to the 6 float state block
		virtual bool  IsStateValid() = 0;  // 02 - [VERIFY]
	};
	static_assert(sizeof(IMovementQueryState) == 0x8);
}
