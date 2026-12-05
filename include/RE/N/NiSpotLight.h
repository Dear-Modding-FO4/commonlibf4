#pragma once

#include "RE/N/NiPoint3.h"
#include "RE/N/NiPointLight.h"

namespace RE
{
	class __declspec(novtable) NiSpotLight :
	    public NiPointLight  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::NiSpotLight };
		static constexpr auto VTABLE{ VTABLE::NiSpotLight };
		static constexpr auto Ni_RTTI{ Ni_RTTI::NiSpotLight };

		NiSpotLight() = delete;
		NiSpotLight(const NiSpotLight&) = delete;
		NiSpotLight(NiSpotLight&&) = delete;
		NiSpotLight& operator=(const NiSpotLight&) = delete;
		NiSpotLight& operator=(NiSpotLight&&) = delete;

		// members
		NiPoint3 worldDir;        // 190
		float    outerSpotAngle;  // 19C
		float    innerSpotAngle;  // 1A0
		float    spotExponent;    // 1A4
	};
	static_assert(offsetof(NiSpotLight, worldDir) == 0x190);
	static_assert(offsetof(NiSpotLight, outerSpotAngle) == 0x19C);
	static_assert(offsetof(NiSpotLight, innerSpotAngle) == 0x1A0);
	static_assert(offsetof(NiSpotLight, spotExponent) == 0x1A4);
	static_assert(sizeof(NiSpotLight) == 0x1B0);
}
