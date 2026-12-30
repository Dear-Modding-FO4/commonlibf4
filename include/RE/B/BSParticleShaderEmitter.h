#pragma once

#include "RE/N/NiRefObject.h"

namespace RE
{
	class __declspec(novtable) BSParticleShaderEmitter :
		public NiRefObject  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSParticleShaderEmitter };
		static constexpr auto VTABLE{ VTABLE::BSParticleShaderEmitter };

		enum class EmitterType : std::uint16_t
		{
			kSnow = 3,
			kRain = 4
		};

		// members
		std::uint64_t                             unk010;         // 010
		REX::TEnumSet<EmitterType, std::uint16_t> emitterType;    // 018
		std::byte                                 unk01A[0xEB6];  // 01A
	};
	static_assert(offsetof(BSParticleShaderEmitter, emitterType) == 0x18);
	static_assert(sizeof(BSParticleShaderEmitter) == 0xED0);
}
