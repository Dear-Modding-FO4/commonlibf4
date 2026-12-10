#pragma once

#include "RE/B/BSShader.h"

namespace RE
{
	namespace BSDeferredDecal
	{
		class BSDFDecal;
	}

	class __declspec(novtable) BSDFCompositeShader : public BSShader
	{
	public:
		static constexpr auto RTTI{ RTTI::BSDFCompositeShader };
		static constexpr auto VTABLE{ VTABLE::BSDFCompositeShader };

		// Binds one decal group's technique and textures; false when the technique fails
		bool SetupDecalGeometry(BSDeferredDecal::BSDFDecal* a_first, std::uint32_t a_startIndex, bool a_decalProjNormal)
		{
			using func_t = decltype(&BSDFCompositeShader::SetupDecalGeometry);
			static REL::Relocation<func_t> func{ ID::BSDFCompositeShader::SetupDecalGeometry };
			return func(this, a_first, a_startIndex, a_decalProjNormal);
		}
	};
}
