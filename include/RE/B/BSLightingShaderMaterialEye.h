#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPoint3.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialEye :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialEye };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialEye };
		static constexpr auto FEATURE{ Feature::kEye };

		// members
		NiPointer<NiTexture> envTexture;      // C0
		NiPointer<NiTexture> envMaskTexture;  // C8
		NiPoint3             eyeCenter[2];    // D0 - left [0], right [1]
		float                envMapScale;     // E8
		std::uint32_t        padEC;           // EC
	};
	static_assert(offsetof(BSLightingShaderMaterialEye, envTexture) == 0xC0);
	static_assert(offsetof(BSLightingShaderMaterialEye, envMaskTexture) == 0xC8);
	static_assert(offsetof(BSLightingShaderMaterialEye, eyeCenter) == 0xD0);
	static_assert(offsetof(BSLightingShaderMaterialEye, envMapScale) == 0xE8);
	static_assert(sizeof(BSLightingShaderMaterialEye) == 0xF0);
}
