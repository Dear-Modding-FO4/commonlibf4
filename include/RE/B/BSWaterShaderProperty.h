#pragma once

#include "RE/B/BSShaderProperty.h"
#include "RE/B/BSTArray.h"
#include "RE/N/NiPlane.h"

namespace RE
{
	class __declspec(novtable) BSWaterShaderProperty :
	    public BSShaderProperty  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSWaterShaderProperty };
		static constexpr auto VTABLE{ VTABLE::BSWaterShaderProperty };

		// members
		std::uint32_t   waterFlags;               // 70
		std::uint32_t   pad74;                    // 74
		NiPlane         waterPlane;               // 78
		void*           localMapRenderPassList;   // 88
		void*           shadowMapRenderPassList;  // 90
		std::int32_t    unk98;                    // 98
		std::uint8_t    unk9C[8];                 // 9C
		std::uint8_t    padA4[4];                 // A4
		BSTArray<void*> waterFogPasses;           // A8
	};
	static_assert(offsetof(BSWaterShaderProperty, waterFlags) == 0x70);
	static_assert(offsetof(BSWaterShaderProperty, waterPlane) == 0x78);
	static_assert(offsetof(BSWaterShaderProperty, waterFogPasses) == 0xA8);
}
