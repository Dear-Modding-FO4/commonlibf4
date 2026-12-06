#include "RE/B/BGSLocation.h"

namespace RE
{
	bool BGSLocation::IsChild(const BGSLocation* a_possibleChild) const
	{
		if (a_possibleChild) {
			for (auto it = a_possibleChild->parentLoc; it; it = it->parentLoc) {
				if (this == it) {
					return true;
				}
			}
		}
		return false;
	}

	bool BGSLocation::IsParent(const BGSLocation* a_possibleParent) const
	{
		if (a_possibleParent) {
			for (auto it = parentLoc; it; it = it->parentLoc) {
				if (a_possibleParent == it) {
					return true;
				}
			}
		}
		return false;
	}

	void BGSLocation::AddLinkedLocation(BGSLocation* a_other, const BGSKeyword* a_keyword)
	{
		if (!a_other || !a_keyword) {
			return;
		}
		using func_t = decltype(&BGSLocation::AddLinkedLocation);
		static REL::Relocation<func_t> func{ ID::BGSLocation::AddLinkedLocation };
		func(this, a_other, a_keyword);
	}

	void BGSLocation::RemoveLinkedLocation(BGSLocation* a_other, const BGSKeyword* a_keyword)
	{
		if (!a_other || !a_keyword) {
			return;
		}
		using func_t = decltype(&BGSLocation::RemoveLinkedLocation);
		static REL::Relocation<func_t> func{ ID::BGSLocation::RemoveLinkedLocation };
		func(this, a_other, a_keyword);
	}

	bool BGSLocation::IsLinkedLocation(const BGSLocation* a_other, const BGSKeyword* a_keyword) const
	{
		if (!a_other || !a_keyword) {
			return false;
		}
		using func_t = decltype(&BGSLocation::IsLinkedLocation);
		static REL::Relocation<func_t> func{ ID::BGSLocation::IsLinkedLocation };
		return func(this, a_other, a_keyword);
	}

	void BGSLocation::GetAllLinkedLocations(const BGSKeyword* a_keyword, BSScrapArray<BGSLocation*>& a_out) const
	{
		if (!a_keyword) {
			return;
		}
		using func_t = decltype(&BGSLocation::GetAllLinkedLocations);
		static REL::Relocation<func_t> func{ ID::BGSLocation::GetAllLinkedLocations };
		func(this, a_keyword, a_out);
	}

	void BGSLocation::GetAllLinkedLocationPairs(const BGSKeyword* a_keyword, BSTArray<BSTTuple<std::uint32_t, std::uint32_t>>& a_outPairs)
	{
		if (!a_keyword) {
			a_outPairs.clear();
			return;
		}
		using func_t = decltype(&BGSLocation::GetAllLinkedLocationPairs);
		static REL::Relocation<func_t> func{ ID::BGSLocation::GetAllLinkedLocationPairs };
		func(a_keyword, a_outPairs);
	}
}
