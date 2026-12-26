#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetKeepOffsetFromActor : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetKeepOffsetFromActor;

		struct OffsetData
		{
			// [VERIFY] 9 floats copied as-is into the planner agent (rotation + position)
			float unk00[9];  // 00
		};
		static_assert(sizeof(OffsetData) == 0x24);

		~IMovementSetKeepOffsetFromActor() override;  // 00

		// add
		virtual void SetOffset(const OffsetData& a_offset) = 0;  // 01
	};
	static_assert(sizeof(IMovementSetKeepOffsetFromActor) == 0x8);
}
