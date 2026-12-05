#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialParallax :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialParallax };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialParallax };
		static constexpr auto FEATURE{ Feature::kParallax };

		// members
		NiPointer<NiTexture> heightTexture;  // C0
	};
	static_assert(offsetof(BSLightingShaderMaterialParallax, heightTexture) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialParallax) == 0xC8);
}
