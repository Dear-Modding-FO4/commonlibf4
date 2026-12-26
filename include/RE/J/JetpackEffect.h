#pragma once

#include "RE/B/BSInputEventSingleUser.h"
#include "RE/B/BSSoundHandle.h"
#include "RE/B/BSTEvent.h"
#include "RE/V/ValueModifierEffect.h"

namespace RE
{
	class MenuModeChangeEvent;

	class __declspec(novtable) JetpackEffect :
		public ValueModifierEffect,               // 00
		public BSInputEventSingleUser,            // A8
		public BSTEventSink<MenuModeChangeEvent>  // C8
	{
	public:
		static constexpr auto RTTI{ RTTI::JetpackEffect };
		static constexpr auto VTABLE{ VTABLE::JetpackEffect };

		void JetpackStop()
		{
			using func_t = decltype(&JetpackEffect::JetpackStop);
			static REL::Relocation<func_t> func{ ID::JetpackEffect::JetpackStop };
			return func(this);
		}

		// members
		float         verticalVelocity;  // D0
		float         jetpackTime;       // D4
		bool          jetpackActive;     // D8
		BSSoundHandle thrustSound;       // DC
	};
	static_assert(offsetof(JetpackEffect, jetpackTime) == 0xD4);
	static_assert(offsetof(JetpackEffect, thrustSound) == 0xDC);
	static_assert(sizeof(JetpackEffect) == 0xE8);
}
