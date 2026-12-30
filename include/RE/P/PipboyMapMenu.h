#pragma once

#include "RE/B/BSScaleformExternalTexture.h"
#include "RE/P/PipboySubMenu.h"

namespace RE
{
	class __declspec(novtable) PipboyMapMenu :
		public PipboySubMenu  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::PipboyMapMenu };
		static constexpr auto VTABLE{ VTABLE::PipboyMapMenu };

		// override (PipboySubMenu)
		void UpdateData() override
		{
			using func_t = decltype(&PipboyMapMenu::UpdateData);
			static REL::Relocation<func_t> func{ ID::PipboyMapMenu::UpdateData };
			return func(this);
		}

		bool CheckFastTravel(std::uint32_t a_markerID)
		{
			using func_t = decltype(&PipboyMapMenu::CheckFastTravel);
			static REL::Relocation<func_t> func{ ID::PipboyMapMenu::CheckFastTravel };
			return func(this, a_markerID);
		}

		void OnRightStickInput(float a_x, float a_y)
		{
			using func_t = decltype(&PipboyMapMenu::OnRightStickInput);
			static REL::Relocation<func_t> func{ ID::PipboyMapMenu::OnRightStickInput };
			return func(this, a_x, a_y);
		}

		// members
		BSScaleformExternalTexture worldMapTexture;                 // 18
		Scaleform::GFx::Value      mapPageObj;                      // 30
		std::uint32_t              centeredQuestMarkerID;           // 50
		std::uint32_t              centeredMapMarkerID;             // 54
		std::uint32_t              queuedFastTravelId;              // 58
		bool                       mapTexturesSentToMenu;           // 5C
		bool                       requestedDelayedLocalMapRender;  // 5D
	};
	static_assert(sizeof(PipboyMapMenu) == 0x60);
}
