#pragma once

#include "RE/B/BSExtraData.h"
#include "RE/B/BSTArray.h"

namespace RE
{
	class AddCellGrassTask;
	class CellGrassData;

	class __declspec(novtable) ExtraCellGrassData :
	    public BSExtraData  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::ExtraCellGrassData };
		static constexpr auto VTABLE{ VTABLE::ExtraCellGrassData };
		static constexpr auto TYPE{ EXTRA_DATA_TYPE::kCellGrassData };

		// members
		BSTArray<CellGrassData*> grassData;  // 18
		AddCellGrassTask*        loadTask;   // 30, owning, null once the cell is done
	};
	static_assert(sizeof(ExtraCellGrassData) == 0x38);
}
