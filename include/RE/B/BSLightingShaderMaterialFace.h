#pragma once

#include "RE/B/BSLightingShaderMaterialBase.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTexture.h"

namespace RE
{
	class __declspec(novtable) BSLightingShaderMaterialFace :
	    public BSLightingShaderMaterialBase  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSLightingShaderMaterialFace };
		static constexpr auto VTABLE{ VTABLE::BSLightingShaderMaterialFace };
		static constexpr auto FEATURE{ Feature::kFace };

		// members
		NiPointer<NiTexture> faceTexture;  // C0
	};
	static_assert(offsetof(BSLightingShaderMaterialFace, faceTexture) == 0xC0);
	static_assert(sizeof(BSLightingShaderMaterialFace) == 0xC8);
}
