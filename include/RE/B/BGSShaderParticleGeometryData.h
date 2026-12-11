#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/B/BSTArray.h"
#include "RE/S/Setting.h"
#include "RE/T/TESForm.h"
#include "RE/T/TESTexture.h"

namespace RE
{
	class __declspec(novtable) BGSShaderParticleGeometryData :
		public TESForm  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BGSShaderParticleGeometryData };
		static constexpr auto VTABLE{ VTABLE::BGSShaderParticleGeometryData };
		static constexpr auto FORM_ID{ ENUM_FORM_ID::kSPGD };
		static constexpr auto TYPE_ID{ BSScript::kShaderParticleGeometry };

		enum class ParticleType : std::uint32_t
		{
			kRain = 0,
			kSnow = 1
		};

		enum DataID : std::size_t
		{
			kGravityVelocity = 0,
			kRotationVelocity = 1,
			kParticleSizeX = 2,
			kParticleSizeY = 3,
			kCenterOffsetMin = 4,
			kCenterOffsetMax = 5,
			kInitialRotationRange = 6,
			kNumSubtexturesX = 7,
			kNumSubtexturesY = 8,
			kType = 9,
			kBoxSize = 10,
			kParticleDensity = 11
		};

		// members
		BSTArray<SETTING_VALUE> data;             // 20
		TESTexture              particleTexture;  // 38
		BSFixedString           materialName;     // 48
	};
	static_assert(sizeof(BGSShaderParticleGeometryData) == 0x50);
}
