#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialDismemberment :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialDismemberment };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialDismemberment };
		static constexpr auto FEATURE{ Feature::kDismemberment };

		// members
		NiPointer<NiTexture> dismemberTexture;  // C0
	};
	static_assert(offsetof(BSLightingShaderMaterialDismemberment, dismemberTexture) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialDismemberment) == 0xC8);
}
