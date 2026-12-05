#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialGlowmap :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialGlowmap };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialGlowmap };
		static constexpr auto FEATURE{ Feature::kGlowmap };

		// members
		NiPointer<NiTexture> glowTexture;  // C0
	};
	static_assert(offsetof(BSLightingShaderMaterialGlowmap, glowTexture) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialGlowmap) == 0xC8);
}
