#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiColor.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialHairTint :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialHairTint };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialHairTint };
		static constexpr auto FEATURE{ Feature::kHairTint };

		// members
		NiColor       tintColor;  // C0
		std::uint32_t padCC;      // CC
	};
	static_assert(offsetof(BSLightingShaderMaterialHairTint, tintColor) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialHairTint) == 0xD0);
}
