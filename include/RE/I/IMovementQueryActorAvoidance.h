#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementQueryActorAvoidance : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementQueryActorAvoidance;
		inline static constexpr auto VTABLE = VTABLE_IMovementQueryActorAvoidance;

		~IMovementQueryActorAvoidance() override;  // 00

		// add
		virtual bool IsActorInsideAvoidanceRadius(float a_extraRadius) = 0;  // 01 - [VERIFY] checks the owner position against the stored avoidance points
		virtual void CollectAvoidancePoints(void* a_outArray) = 0;           // 02 - [VERIFY] fills a BSTArray of 0x1C byte entries
	};
	static_assert(sizeof(IMovementQueryActorAvoidance) == 0x8);
}
