#pragma once

#include "RE/B/BSSimpleList.h"
#include "RE/N/NiPoint2.h"
#include "RE/T/TESRegionPoint.h"

namespace RE
{
	class TESRegionPointList :
		public BSSimpleList<TESRegionPoint*>  // 00
	{
	public:
		struct ScaleResult
		{
			TESRegionPoint point;  // 00
			float          dist;   // 08
			float          scale;  // 0C
		};
		static_assert(sizeof(ScaleResult) == 0x10);

		// members
		ScaleResult*  lastScaleResult;      // 10
		bool          ownsPointMemory;      // 18
		std::uint8_t  pad19;                // 19
		std::uint16_t pad1A;                // 1A
		NiPoint2      minimums;             // 1C
		NiPoint2      maximums;             // 24
		std::uint32_t distanceInsideAtMax;  // 2C
		std::uint32_t count;                // 30
		std::uint32_t pad34;                // 34
	};
	static_assert(sizeof(TESRegionPointList) == 0x38);
}
