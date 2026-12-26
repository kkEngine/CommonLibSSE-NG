#pragma once

#include "RE/I/IMovementInterface.h"

namespace RE
{
	class IMovementSetTranslationControllerType : public IMovementInterface
	{
	public:
		inline static constexpr auto RTTI = RTTI_IMovementSetTranslationControllerType;
		inline static constexpr auto VTABLE = VTABLE_IMovementSetTranslationControllerType;

		~IMovementSetTranslationControllerType() override;  // 00

		// add
		virtual void SetTranslationControllerType(std::int32_t a_type) = 0;  // 01 - [VERIFY] stores the value at this+0x18 (MovementHandlerAgentTranslationController::type)
	};
	static_assert(sizeof(IMovementSetTranslationControllerType) == 0x8);
}
