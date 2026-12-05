#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialLODLandscape :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialLODLandscape };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialLODLandscape };
		static constexpr auto FEATURE{ Feature::kLODLandscapeNoise };

		// members
		NiPointer<NiTexture> parentDiffuseTexture;   // C0
		NiPointer<NiTexture> parentNormalTexture;    // C8
		NiPointer<NiTexture> landscapeNoiseTexture;  // D0
		float                terrainTexOffsetX;      // D8
		float                terrainTexOffsetY;      // DC
		float                terrainTexFade;         // E0
		std::uint32_t        unkE4;                  // E4
		std::uint32_t        unkE8;                  // E8
		std::uint32_t        padEC;                  // EC
	};
	static_assert(offsetof(BSLightingShaderMaterialLODLandscape, parentDiffuseTexture) == 0xC0);
	static_assert(offsetof(BSLightingShaderMaterialLODLandscape, parentNormalTexture) == 0xC8);
	static_assert(offsetof(BSLightingShaderMaterialLODLandscape, landscapeNoiseTexture) == 0xD0);
	static_assert(offsetof(BSLightingShaderMaterialLODLandscape, terrainTexFade) == 0xE0);
	static_assert(sizeof(BSLightingShaderMaterialLODLandscape) == 0xF0);
}
