#pragma once

#include "RE/B/BSSpinLock.h"
#include "RE/B/BSTriShape.h"

namespace RE
{
	class BSGeometrySegmentData;

	class __declspec(novtable) BSDynamicTriShape :
	    public BSTriShape  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSDynamicTriShape };
		static constexpr auto VTABLE{ VTABLE::BSDynamicTriShape };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSDynamicTriShape };

		BSDynamicTriShape() = delete;
		~BSDynamicTriShape() override = default;  // 00

		void* LockDynamicData()
		{
			using func_t = decltype(&BSDynamicTriShape::LockDynamicData);
			static REL::Relocation<func_t> func{ ID::BSDynamicTriShape::LockDynamicData };
			return func(this);
		}

		const void* LockDynamicDataForRead()
		{
			using func_t = decltype(&BSDynamicTriShape::LockDynamicDataForRead);
			static REL::Relocation<func_t> func{ ID::BSDynamicTriShape::LockDynamicDataForRead };
			return func(this);
		}

		void UnlockDynamicData()
		{
			using func_t = decltype(&BSDynamicTriShape::UnlockDynamicData);
			static REL::Relocation<func_t> func{ ID::BSDynamicTriShape::UnlockDynamicData };
			func(this);
		}

		// members
		std::uint32_t          dynamicDataSize;  // 170
		std::uint32_t          unk174;           // 174
		BSSpinLock             dataLock;         // 178
		void*                  dynamicData;      // 180
		BSGeometrySegmentData* segmentData;      // 188
		void*                  unk190;           // 190
		std::uint32_t          unk198;           // 198
		std::uint32_t          pad19C;           // 19C
		void*                  unk1A0;           // 1A0
		std::uint32_t          unk1A8;           // 1A8
		std::uint32_t          pad1AC;           // 1AC
	};
	static_assert(offsetof(BSDynamicTriShape, dynamicDataSize) == 0x170);
	static_assert(offsetof(BSDynamicTriShape, dataLock) == 0x178);
	static_assert(offsetof(BSDynamicTriShape, dynamicData) == 0x180);
	static_assert(offsetof(BSDynamicTriShape, segmentData) == 0x188);
	static_assert(sizeof(BSDynamicTriShape) == 0x1B0);
}
