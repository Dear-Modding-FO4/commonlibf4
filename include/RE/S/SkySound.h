#pragma once

#include "RE/B/BSSoundHandle.h"
#include "RE/T/TESWeather.h"

namespace RE
{
	class BGSSoundDescriptorForm;

	class SkySound
	{
	public:
		bool HandleCheckTime(std::uint32_t a_delay)
		{
			using func_t = decltype(&SkySound::HandleCheckTime);
			static REL::Relocation<func_t> func{ ID::SkySound::HandleCheckTime };
			return func(this, a_delay);
		}

		// members
		BSSoundHandle                                      soundHandle;        // 00
		TESWeather*                                        weather;            // 08
		BGSSoundDescriptorForm*                            soundForm;          // 10
		REX::TEnumSet<TESWeather::SoundType, std::int32_t> type;               // 18
		std::uint32_t                                      nextCheckTime: 31;  // 1C - system ticks in milliseconds
		std::uint32_t                                      remove: 1;          // 1C
	};
	static_assert(sizeof(SkySound) == 0x20);
}
