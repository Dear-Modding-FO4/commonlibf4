#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/B/BSTArray.h"
#include "RE/N/NiPointer.h"

namespace RE
{
	class BSMultiStreamInstanceTriShape;

	// The grass of one type in one block of a cell
	class CellGrassData
	{
	public:
		// members
		std::uint64_t                            key;     // 00, same key as BGSGrassManager::grassTypes
		BSFixedString                            model;   // 08
		NiPointer<BSMultiStreamInstanceTriShape> shape;   // 10
		BSTArray<std::uint32_t>                  groups;  // 18, handles, filled when the groups attach
	};
	static_assert(sizeof(CellGrassData) == 0x30);
}
