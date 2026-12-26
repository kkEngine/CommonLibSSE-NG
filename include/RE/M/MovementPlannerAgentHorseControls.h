#pragma once

#include "RE/M/MovementPlannerAgent.h"

namespace RE
{
	class MovementPlannerAgentHorseControls : public MovementPlannerAgent  // 000
	{
	public:
		inline static constexpr auto RTTI = RTTI_MovementPlannerAgentHorseControls;

		~MovementPlannerAgentHorseControls() override;  // 00

		// override (MovementAgent)
		const BSFixedString& GetName() const override;                                            // 01
		MovementAgentType    GetType() override;                                                  // 02
		void                 SetMovementController(MovementControllerAI* a_controller) override;  // 04
		void                 RemoveMovementController() override;                                 // 0A

		// override (IMovementPlannerAgent)
		void PlanMovement(float* a_deltaTime, PlannerContext& a_context) override;  // 02
		void PlanMovementVirtual(float* a_deltaTime, bool&) override;               // 03 - empty

		// members
		void* unk20;  // 20 - [VERIFY]
	};
	static_assert(sizeof(MovementPlannerAgentHorseControls) == 0x28);
}
