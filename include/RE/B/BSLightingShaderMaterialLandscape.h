#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiColor.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialLandscape :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialLandscape };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialLandscape };
		static constexpr auto FEATURE{ Feature::kLODLandscapeBlend };

		// members
		std::uint16_t        unkC0;                        // C0
		std::uint8_t         unkC2;                        // C2
		std::uint8_t         padC3;                        // C3
		float                landscapeParams[6][3];        // C4
		std::uint32_t        textureCount;                 // 10C
		NiPointer<NiTexture> landscapeDiffuseTexture[3];   // 110
		NiPointer<NiTexture> landscapeNormalTexture[3];    // 128
		NiPointer<NiTexture> landscapeSpecularTexture[3];  // 140
		NiPointer<NiTexture> terrainOverlayTexture;        // 158
		NiPointer<NiTexture> terrainNoiseTexture;          // 160
		NiPointer<NiTexture> unk168;                       // 168
		NiColorA             terrainOverlayColor;          // 170
		float                unk180[2];                    // 180
		std::uint32_t        unk188;                       // 188
		std::uint32_t        pad18C;                       // 18C
	};
	static_assert(offsetof(BSLightingShaderMaterialLandscape, textureCount) == 0x10C);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeDiffuseTexture) == 0x110);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeNormalTexture) == 0x128);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeSpecularTexture) == 0x140);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainOverlayTexture) == 0x158);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainNoiseTexture) == 0x160);
	static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainOverlayColor) == 0x170);
	static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x190);
}
