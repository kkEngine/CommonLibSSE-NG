#pragma once

#include "RE/B/BSTArray.h"
#include "RE/I/IMovementPathManagerAgent.h"
#include "RE/I/IMovementQueryStaticAvoider.h"
#include "RE/I/IMovementSetStaticAvoider.h"
#include "RE/M/MovementPathManagerAgent.h"

namespace RE
{
	class MovementPathManagerAgentStaticAvoider :
		public MovementPathManagerAgent,     // 000
		public IMovementQueryStaticAvoider,  // 001
		public IMovementSetStaticAvoider     // 002
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPathManagerAgentStaticAvoider;

		struct AvoiderVolume
		{
			// [VERIFY]
			BSTArray<void*> points;  // 00
			float           unk18;   // 18 - initialised to 2.0f
			float           unk1C;   // 1C - FLT_MAX
			float           unk20;   // 20 - FLT_MAX
			float           unk24;   // 24 - FLT_MAX
			float           unk28;   // 28 - FLT_MAX
			float           unk2C;   // 2C - FLT_MAX
		};
		static_assert(sizeof(AvoiderVolume) == 0x30);

		~MovementPathManagerAgentStaticAvoider() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 Activate() override;                                                 // 06
		void                 Initialize(BSPathingStreamSimpleBufferRead* a_buffer) override;      // 07
		void                 RemoveMovementController() override;                                 // 0A
		void                 OnSaveGame(BSPathingStreamWrite* a_a2) override;                     // 0B
		void                 OnLoadGame(BSPathingStreamRead* a_a2) override;                      // 0C

		// override (IMovementPathManagerAgent)
		void OnNewPath(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest, const BSTSmartPointer<BSPathingSolution>& a_pathingSolution) override;  // 02
		void ProcessPath(MovementArbitersContext& a_context, PathFollowingInfo& a_point) override;                                                        // 03
		void OnPathRestart(const BSTSmartPointer<BSPathingRequest>& a_pathingRequest) override;                                                           // 04
		void OnPathCleared() override;                                                                                                                    // 06

		// override (IMovementQueryStaticAvoider)
		void* GetAvoiderData() override;  // 01
		bool  Unk02() override;           // 02
		bool  Unk03() override;           // 03

		// override (IMovementSetStaticAvoider)
		void RefreshFromOwner() override;          // 01
		void SetEnabled(bool a_enabled) override;  // 02

		// members
		std::uint32_t unk30;        // 30 - [VERIFY]
		std::uint32_t pad34;        // 34
		void*         unk38;        // 38 - [VERIFY]
		AvoiderVolume volume;       // 40
		std::uint32_t unk70;        // 70 - initialised to 0x80000000
		std::uint8_t  unk74[0x2C];  // 74 - [VERIFY]
		BSTArrayBase  unkA0;        // A0 - [VERIFY]
		std::uint32_t padA4;        // A4
		void*         unkA8;        // A8 - [VERIFY]
		void*         unkB0;        // B0 - [VERIFY]
		std::uint32_t unkB8;        // B8 - [VERIFY]
		std::uint32_t padBC;        // BC
	};
	static_assert(sizeof(MovementPathManagerAgentStaticAvoider) == 0xC0);
}
