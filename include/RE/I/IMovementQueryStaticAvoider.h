#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementQueryStaticAvoider : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementQueryStaticAvoider;
		inline static constexpr auto VTABLE = VTABLE_IMovementQueryStaticAvoider;

		~IMovementQueryStaticAvoider() override;  // 00

		// add
		virtual void* GetAvoiderData() = 0;  // 01 - [VERIFY] returns the data block at this+0x20
		virtual bool  Unk02() = 0;           // 02 - [VERIFY]
		virtual bool  Unk03() = 0;           // 03 - [VERIFY]
	};
	static_assert(sizeof(IMovementQueryStaticAvoider) == 0x8);
}
