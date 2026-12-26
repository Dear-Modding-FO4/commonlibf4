#pragma once

#include "RE/H/hknpCharacterState.h"

namespace RE
{
	class bhkCharacterStateChangeEvent
	{
	public:
		// members
		hknpCharacterState::hknpCharacterStateType previousState;  // 00
		hknpCharacterState::hknpCharacterStateType currentState;   // 04
	};
	static_assert(sizeof(bhkCharacterStateChangeEvent) == 0x8);
}
