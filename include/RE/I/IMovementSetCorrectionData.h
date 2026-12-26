#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetCorrectionData : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetCorrectionData;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetCorrectionData;

		~IMovementSetCorrectionData() override;  // 00

		// add
		virtual void SetCorrectionData(const void* a_data) = 0;  // 01 - [VERIFY] resets and recomputes the correction data, see MovementTweenerAgentFixedDelta
	};
	static_assert(sizeof(IMovementSetCorrectionData) == 0x8);
}
