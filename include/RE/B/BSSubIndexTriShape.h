#pragma once

#include "RE/B/BSGeometrySegmentData.h"
#include "RE/B/BSGraphics.h"
#include "RE/B/BSTriShape.h"

namespace RE
{
	class __declspec(novtable) BSSubIndexTriShape :
	    public BSTriShape  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSSubIndexTriShape };
		static constexpr auto VTABLE{ VTABLE::BSSubIndexTriShape };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSSubIndexTriShape };

		BSSubIndexTriShape() = delete;
		~BSSubIndexTriShape() override = default;  // 00

		// members
		BSGeometrySegmentData*   segmentData;        // 170
		BSGraphics::IndexBuffer* customIndexBuffer;  // 178
		std::uint32_t            customIndexCount;   // 180
	};
	static_assert(offsetof(BSSubIndexTriShape, segmentData) == 0x170);
	static_assert(offsetof(BSSubIndexTriShape, customIndexBuffer) == 0x178);
	static_assert(offsetof(BSSubIndexTriShape, customIndexCount) == 0x180);
	static_assert(sizeof(BSSubIndexTriShape) == 0x190);
}
