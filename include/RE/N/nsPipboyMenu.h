#pragma once

namespace RE
{
	namespace nsPipboyMenu
	{
		inline bool CheckHardcoreFastTravel(std::uint32_t a_markerID)
		{
			using func_t = decltype(&nsPipboyMenu::CheckHardcoreFastTravel);
			static REL::Relocation<func_t> func{ ID::nsPipboyMenu::CheckHardcoreFastTravel };
			return func(a_markerID);
		}
	}
}
