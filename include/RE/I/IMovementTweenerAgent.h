#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/I/IPipelineStageInterface.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	struct MovementTweenerAgentData
	{
		// [VERIFY] 0x34 bytes: position + 10 floats (angles/speeds of the tweened movement)
		NiPoint3 position;   // 00
		float    unk0C[10];  // 0C
	};
	static_assert(sizeof(MovementTweenerAgentData) == 0x34);

	class IMovementTweenerAgent : public IPipelineStageInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementTweenerAgent;
		inline static constexpr auto VTABLE = VTABLE_IMovementTweenerAgent;

		~IMovementTweenerAgent() override;  // 00

		// add
		virtual const BSFixedString& GetTweenerAgentName() = 0;                                                         // 01
		virtual void                 Unk02(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out);      // 02 - default impl copies a_in to a_out
		virtual void                 Unk03(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) = 0;  // 03
	};
	static_assert(sizeof(IMovementTweenerAgent) == 0x8);
}
