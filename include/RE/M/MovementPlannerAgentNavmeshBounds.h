#pragma once

#include "RE/B/BSAtomic.h"
#include "RE/B/BSTArray.h"
#include "RE/B/BSTSmartPointer.h"
#include "RE/I/IMovementPathManagerAgent.h"
#include "RE/I/IMovementPlannerAgent.h"
#include "RE/M/MovementAgent.h"

namespace RE
{
	class MovementPlannerAgentNavmeshBounds :
		public MovementAgent,             // 000
		public IMovementPlannerAgent,     // 001
		public IMovementPathManagerAgent  // 002
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPlannerAgentNavmeshBounds;

		struct NavmeshData
		{
			// [VERIFY] 0x2F8 byte refcounted helper allocated by the ctor
			std::uint8_t unk000[0x2F8];  // 000
		};
		static_assert(sizeof(NavmeshData) == 0x2F8);

		~MovementPlannerAgentNavmeshBounds() override;  // 00

		// override (MovementAgent)
		const BSFixedString&     GetName() const override;                                            // 01
		MovementAgentType        GetType() override;                                                  // 02
		IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString& a_stage) override;    // 03
		void                     SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                     Activate() override;                                                 // 06
		void                     RemoveMovementController() override;                                 // 0A
		void                     OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                     OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPlannerAgent)
		void PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// override (IMovementPathManagerAgent)
		const BSFixedString& GetPathManagerAgentName() override;                                                                                                          // 01
		void                 OnNewPath(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest, const BSTSmartPointer<BSPathingSolution>& a_pathingSolution) override;  // 02
		void                 ProcessPath(MovementArbitersContext& a_context, PathFollowingInfo& a_point) override;                                                        // 03
		void                 OnPathRestart(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                           // 04 - empty
		void                 OnPathCleared() override;                                                                                                                    // 06

		// members
		std::uint32_t                unk28;         // 28 - [VERIFY]
		std::uint32_t                pad2C;         // 2C
		void*                        unk30;         // 30 - [VERIFY]
		BSReadWriteLock              lock;          // 38
		std::int32_t                 unk40;         // 40 - initialised to -1
		std::uint32_t                unk44;         // 44 - [VERIFY]
		float                        unk48;         // 48 - initialised to FLT_MAX
		std::uint32_t                pad4C;         // 4C
		BSTSmartPointer<NavmeshData> navmeshData;   // 50
		std::uint32_t                unk58;         // 58 - initialised to 0x80000000
		std::uint8_t                 unk5C[0x2A4];  // 5C - [VERIFY]
		BSTArrayBase                 unk300;        // 300 - [VERIFY]
		std::uint32_t                pad304;        // 304
		void*                        unk308;        // 308 - [VERIFY]
		float                        unk310;        // 310 - initialised to 1.0f
		std::uint32_t                pad314;        // 314
	};
	static_assert(sizeof(MovementPlannerAgentNavmeshBounds) == 0x318);
}
