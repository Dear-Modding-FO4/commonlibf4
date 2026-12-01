#pragma once

#include "RE/N/NiNode.h"
#include "RE/N/NiTArray.h"
#include "RE/N/NiTFlags.h"

namespace RE
{
	class __declspec(novtable) alignas(0x10) NiSwitchNode :
		public NiNode  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::NiSwitchNode };
		static constexpr auto VTABLE{ VTABLE::NiSwitchNode };
		static constexpr auto Ni_RTTI{ Ni_RTTI::NiSwitchNode };

		virtual ~NiSwitchNode();

		// The active child, or null for -1 or an index past the children.
		[[nodiscard]] NiAVObject* GetActiveChild() const noexcept
		{
			const auto child = static_cast<std::uint32_t>(index);
			return index >= 0 && child < children.size() ? children[child].get() : nullptr;
		}

		// members
		NiTFlags<std::uint16_t, NiSwitchNode> switchFlags;  // 140
		std::int32_t                          index;        // 144
		float                                 savedTime;    // 148
		std::uint32_t                         revID;        // 14C
		NiTPrimitiveArray<std::uint32_t>      childRevIDs;  // 150
	};
	static_assert(offsetof(NiSwitchNode, index) == 0x144);
	static_assert(offsetof(NiSwitchNode, childRevIDs) == 0x150);
	static_assert(sizeof(NiSwitchNode) == 0x170);
}
