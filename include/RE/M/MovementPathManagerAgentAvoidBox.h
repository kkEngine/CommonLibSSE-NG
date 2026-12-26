#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/I/IMovementPathManagerAgent.h"
#include "RE/M/MovementPathManagerAgent.h"

namespace RE
{
	class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPathManagerAgentAvoidBox;

		~MovementPathManagerAgentAvoidBox() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Deactivate() override;                                               // 09
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPathManagerAgent)
		const BSFixedString& GetPathManagerAgentName() override;                                                                                                          // 01
		void                 OnNewPath(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest, const BSTSmartPointer<BSPathingSolution>& a_pathingSolution) override;  // 02
		void                 ProcessPath(MovementArbitersContext& a_context, PathFollowingInfo& a_point) override;                                                        // 03
		void                 OnPathRestart(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                           // 04 - empty
		void                 OnPathCleared() override;                                                                                                                    // 06

		// members
		std::uint32_t   unk20;        // 20 - [VERIFY]
		std::uint32_t   pad24;        // 24
		void*           unk28;        // 28 - [VERIFY]
		void*           unk30;        // 30 - [VERIFY]
		std::uint8_t    unk38[0x30];  // 38 - [VERIFY] (0x2C byte block, see sub_1411B65C0)
		float           unk68;        // 68 - FLT_MAX
		float           unk6C;        // 6C - FLT_MAX
		float           unk70;        // 70 - FLT_MAX
		std::uint32_t   pad74;        // 74
		std::int32_t    unk78;        // 78 - initialised to -1
		std::uint32_t   pad7C;        // 7C
		void*           unk80;        // 80 - [VERIFY]
		std::uint32_t   unk88;        // 88 - [VERIFY]
		std::uint32_t   pad8C;        // 8C
		BSReadWriteLock lock;         // 90
		void*           unk98;        // 98 - [VERIFY]
		void*           unkA0;        // A0 - [VERIFY]
		std::uint64_t   unkA8;        // A8 - [VERIFY]
	};
	static_assert(sizeof(MovementPathManagerAgentAvoidBox) == 0xB0);
}
