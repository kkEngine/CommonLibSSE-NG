#pragma once

#include "RE/I/IMovementPathManagerAgent.h"
#include "RE/M/MovementPathManagerAgent.h"

namespace RE
{
	class MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPathManagerAgentLoadedAreaMonitor;

		~MovementPathManagerAgentLoadedAreaMonitor() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                         // 01
		MovementAgentType    GetType() override;                               // 02
		void                 Activate() override;                              // 06
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;  // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;   // 0C

		// override (IMovementPathManagerAgent)
		const BSFixedString& GetPathManagerAgentName() override;                                                                                                          // 01
		void                 OnNewPath(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest, const BSTSmartPointer<BSPathingSolution>& a_pathingSolution) override;  // 02
		void                 ProcessPath(MovementArbitersContext& a_context, PathFollowingInfo& a_point) override;                                                        // 03
		void                 OnPathRestart(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                           // 04
		void                 OnPathCleared() override;                                                                                                                    // 06

		// members
		std::uint32_t unk20;  // 20 - [VERIFY]
		std::uint32_t pad24;  // 24
		void*         unk28;  // 28 - [VERIFY]
	};
	static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor) == 0x30);
}
