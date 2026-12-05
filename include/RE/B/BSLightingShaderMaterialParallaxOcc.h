#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialParallaxOcc :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialParallaxOcc };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialParallaxOcc };
		static constexpr auto FEATURE{ Feature::kParallaxOcc };

		// members
		NiPointer<NiTexture> heightTexture;                    // C0
		float                parallaxOccMaterialPCMul;         // C8
		float                parallaxOccShadowStepMultiplier;  // CC
	};
	static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, heightTexture) == 0xC0);
	static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, parallaxOccMaterialPCMul) == 0xC8);
	static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, parallaxOccShadowStepMultiplier) == 0xCC);
	static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xD0);
}
