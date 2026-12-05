#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialEnvmap :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialEnvmap };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialEnvmap };
		static constexpr auto FEATURE{ Feature::kEnvmap };

		// members
		NiPointer<NiTexture> envTexture;      // C0
		NiPointer<NiTexture> envMaskTexture;  // C8
		float                envMapScale;     // D0
		std::uint8_t         unkD4;           // D4
		std::uint8_t         unkD5;           // D5
		std::uint16_t        padD6;           // D6
	};
	static_assert(offsetof(BSLightingShaderMaterialEnvmap, envTexture) == 0xC0);
	static_assert(offsetof(BSLightingShaderMaterialEnvmap, envMaskTexture) == 0xC8);
	static_assert(offsetof(BSLightingShaderMaterialEnvmap, envMapScale) == 0xD0);
	static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xD8);
}
