#pragma once

#include "RE/B/BSTEvent.h"

namespace RE::FirstThirdPersonSwitch
{
	// PlayerCharacter::DoShow1stPerson emits {1, 0} when entering first-person
	// and {0, 1} when entering third-person.
	enum class Perspective : std::uint32_t
	{
		kThirdPerson = 0,
		kFirstPerson = 1
	};

	class Event
	{
	public:
		// members
		Perspective current;   // 00
		Perspective previous;  // 04
	};
	static_assert(sizeof(Event) == 0x8);

	[[nodiscard]] inline BSTEventSource<Event>& GetEventSource()
	{
		using func_t = decltype(&FirstThirdPersonSwitch::GetEventSource);
		static REL::Relocation<func_t> func{ ID::FirstThirdPersonSwitch::QEventSource };
		return func();
	}
}
