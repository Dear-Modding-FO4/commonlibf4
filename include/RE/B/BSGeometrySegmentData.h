#pragma once

#include "RE/N/NiObject.h"

namespace RE
{
	class BSGeometrySegmentSharedData
	{
	public:
		// members
		std::uint32_t  refCount;           // 00
		std::uint32_t  pad04;              // 04
		std::uint64_t  unk08;              // 08
		std::uint64_t  unk10;              // 10
		std::uint32_t* segmentStartIndex;  // 18
	};
	static_assert(offsetof(BSGeometrySegmentSharedData, segmentStartIndex) == 0x18);

	class __declspec(novtable) BSGeometrySegmentData :
	    public NiObject  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::BSGeometrySegmentData };
		static constexpr auto VTABLE{ VTABLE::BSGeometrySegmentData };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSGeometrySegmentData };

		struct Segment
		{
			std::uint32_t startIndex;        // 00
			std::uint32_t numPrimitives;     // 04
			std::uint32_t parentArrayIndex;  // 08
			std::uint32_t childCount;        // 0C
			std::uint8_t  disabledCount;     // 10
			std::uint8_t  pad11;             // 11
			std::uint16_t pad12;             // 12
		};
		static_assert(sizeof(Segment) == 0x14);

		struct DrawData
		{
			std::uint32_t startIndex;     // 00
			std::uint32_t numPrimitives;  // 04
		};
		static_assert(sizeof(DrawData) == 0x08);

		void EnableAllSegments()
		{
			using func_t = decltype(&BSGeometrySegmentData::EnableAllSegments);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::EnableAllSegments };
			return func(this);
		}

		void EnableSegment(std::uint32_t a_segment, std::uint8_t a_subsegment, bool a_refresh)
		{
			using func_t = decltype(&BSGeometrySegmentData::EnableSegment);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::EnableSegment };
			return func(this, a_segment, a_subsegment, a_refresh);
		}

		void DisableSegment(std::uint32_t a_segment, std::uint8_t a_subsegment, bool a_refresh)
		{
			using func_t = decltype(&BSGeometrySegmentData::DisableSegment);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::DisableSegment };
			return func(this, a_segment, a_subsegment, a_refresh);
		}

		[[nodiscard]] bool IsEnabled(std::uint32_t a_segment, std::uint8_t a_subsegment)
		{
			using func_t = decltype(&BSGeometrySegmentData::IsEnabled);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::GetSegmentEnabled };
			return func(this, a_segment, a_subsegment);
		}

		[[nodiscard]] bool IsEmpty(std::uint32_t a_segment, std::uint8_t a_subsegment)
		{
			using func_t = decltype(&BSGeometrySegmentData::IsEmpty);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::GetSegmentEmpty };
			return func(this, a_segment, a_subsegment);
		}

		void UpdateDrawData()
		{
			using func_t = decltype(&BSGeometrySegmentData::UpdateDrawData);
			static REL::Relocation<func_t> func{ ID::BSGeometrySegmentData::UpdateDrawData };
			return func(this);
		}

		[[nodiscard]] std::uint32_t GetSegmentCount() const noexcept
		{
			return singleSegment ? 1 : segmentCount;
		}

		// members
		BSGeometrySegmentSharedData* sharedData;          // 10
		Segment*                     segments;            // 18
		DrawData*                    segmentDrawData;     // 20
		std::uint32_t                numDraws;            // 28
		std::uint32_t                segmentCount;        // 2C
		std::uint32_t                totalNumSegments;    // 30
		std::uint32_t                totalNumPrimitives;  // 34
		std::uint32_t                segToZeroMap;        // 38
		bool                         dirty;               // 3C
		bool                         singleSegment;       // 3D
	};
	static_assert(offsetof(BSGeometrySegmentData, sharedData) == 0x10);
	static_assert(offsetof(BSGeometrySegmentData, segments) == 0x18);
	static_assert(offsetof(BSGeometrySegmentData, segmentDrawData) == 0x20);
	static_assert(offsetof(BSGeometrySegmentData, numDraws) == 0x28);
	static_assert(offsetof(BSGeometrySegmentData, segmentCount) == 0x2C);
	static_assert(offsetof(BSGeometrySegmentData, totalNumSegments) == 0x30);
	static_assert(offsetof(BSGeometrySegmentData, segToZeroMap) == 0x38);
	static_assert(offsetof(BSGeometrySegmentData, dirty) == 0x3C);
	static_assert(offsetof(BSGeometrySegmentData, singleSegment) == 0x3D);
	static_assert(sizeof(BSGeometrySegmentData) == 0x40);
}
