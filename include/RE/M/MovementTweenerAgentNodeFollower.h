#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/I/ITweenerNodeFollowerSetup.h"
#include "RE/M/MovementTweenerAgent.h"

namespace RE
{
	class MovementTweenerAgentNodeFollower :
		public MovementTweenerAgent,      // 000
		public ITweenerNodeFollowerSetup  // 001
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementTweenerAgentNodeFollower;

		~MovementTweenerAgentNodeFollower() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B - empty
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C - empty

		// override (IMovementTweenerAgent)
		void Unk03(const MovementTweenerAgentData& a_in, MovementTweenerAgentData& a_out) override;  // 03

		// override (ITweenerNodeFollowerSetup)
		void SetNode(NiAVObject* a_node) override;  // 01

		// members
		void*           unk28;  // 28 - [VERIFY]
		std::uint32_t   unk30;  // 30 - [VERIFY]
		std::uint32_t   unk34;  // 34 - [VERIFY]
		NiAVObject*     node;   // 38
		BSReadWriteLock lock;   // 40
	};
	static_assert(sizeof(MovementTweenerAgentNodeFollower) == 0x48);
}
