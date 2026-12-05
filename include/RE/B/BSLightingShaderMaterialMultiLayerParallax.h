#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialMultiLayerParallax :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialMultiLayerParallax };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialMultiLayerParallax };
		static constexpr auto FEATURE{ Feature::kMultiLayerParallax };

		// members
		NiPointer<NiTexture> layerTexture;              // C0
		NiPointer<NiTexture> envTexture;                // C8
		NiPointer<NiTexture> envMaskTexture;            // D0
		float                parallaxLayerThickness;    // D8
		float                parallaxRefractionScale;   // DC
		float                parallaxInnerLayerUScale;  // E0
		float                parallaxInnerLayerVScale;  // E4
		float                envmapScale;               // E8
		std::uint32_t        padEC;                     // EC
	};
	static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, layerTexture) == 0xC0);
	static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envTexture) == 0xC8);
	static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envMaskTexture) == 0xD0);
	static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxLayerThickness) == 0xD8);
	static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envmapScale) == 0xE8);
	static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xF0);
}
