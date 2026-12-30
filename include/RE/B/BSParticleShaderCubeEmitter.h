#pragma once

#include "RE/B/BSParticleShaderEmitter.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	// Rain and snow motion state, drawn by BSEffectShader.
	class __declspec(novtable) BSParticleShaderCubeEmitter :
		public BSParticleShaderEmitter  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSParticleShaderCubeEmitter };
		static constexpr auto VTABLE{ VTABLE::BSParticleShaderCubeEmitter };

		// ceil(density) draws, capped here.
		static constexpr std::size_t kMaxPasses = 40;

		// members
		float     occlusionMatrix[4][4];    // ED0
		NiPoint3  cameraForward;            // F10 - scaled by half of boxSize
		NiPoint3  scroll;                   // F1C - wrapped to boxSize
		NiPoint3  position;                 // F28 - scroll minus camera, wrapped to boxSize
		NiPoint3  streak;                   // F34 - (wind + gravityVelocity) / 15
		NiPoint3  wind;                     // F40 - units per second
		NiPoint3  gravityVelocity;          // F4C - units per second
		float     rotation;                 // F58 - radians
		float     rotationVelocity;         // F5C - radians per second
		float     density;                  // F60 - at most kMaxPasses
		float     boxSize;                  // F64
		NiPoint3  passOffsets[kMaxPasses];  // F68 - random
		std::byte unk1148[0x8];             // 1148
	};
	static_assert(offsetof(BSParticleShaderCubeEmitter, occlusionMatrix) == 0xED0);
	static_assert(offsetof(BSParticleShaderCubeEmitter, cameraForward) == 0xF10);
	static_assert(offsetof(BSParticleShaderCubeEmitter, position) == 0xF28);
	static_assert(offsetof(BSParticleShaderCubeEmitter, wind) == 0xF40);
	static_assert(offsetof(BSParticleShaderCubeEmitter, density) == 0xF60);
	static_assert(offsetof(BSParticleShaderCubeEmitter, passOffsets) == 0xF68);
	static_assert(sizeof(BSParticleShaderCubeEmitter) == 0x1150);
}
