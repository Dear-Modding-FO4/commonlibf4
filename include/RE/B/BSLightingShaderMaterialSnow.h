#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiColor.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialSnow :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialSnow };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialSnow };
		static constexpr auto FEATURE{ Feature::kSnow };

		// members
		NiColorA snowColor;  // C0
	};
	static_assert(offsetof(BSLightingShaderMaterialSnow, snowColor) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialSnow) == 0xD0);
}
