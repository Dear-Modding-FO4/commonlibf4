#pragma once

#include "RE/B/BGSKeywordForm.h"
#include "RE/B/BSPointerHandle.h"
#include "RE/B/BSSpinLock.h"
#include "RE/B/BSTArray.h"
#include "RE/B/BSTTuple.h"
#include "RE/N/NiPointer.h"
#include "RE/T/TESForm.h"
#include "RE/T/TESFullName.h"

namespace RE
{
	class OverrideData;
	class QueuedPromoteLocationReferencesTask;
	class SpecialRefData;
	class UniqueNPCData;

	class __declspec(novtable) BGSLocation :
		public TESForm,        // 000
		public TESFullName,    // 020
		public BGSKeywordForm  // 030
	{
	public:
		static constexpr auto RTTI{ RTTI::BGSLocation };
		static constexpr auto VTABLE{ VTABLE::BGSLocation };
		static constexpr auto FORM_ID{ ENUM_FORM_ID::kLCTN };
		static constexpr auto TYPE_ID{ BSScript::kLocation };

		class KEYWORD_DATA
		{
		public:
			// members
			BGSKeyword* keyword;  // 00
			float       data;     // 08
		};
		static_assert(sizeof(KEYWORD_DATA) == 0x10);

		bool IsChild(const BGSLocation* a_possibleChild) const;
		bool IsParent(const BGSLocation* a_possibleParent) const;

		static void AddLocationLink(BGSLocation& a_lhs, BGSLocation& a_rhs, BGSKeyword& a_keyword)
		{
			using func_t = decltype(&BGSLocation::AddLocationLink);
			static REL::Relocation<func_t> func{ ID::BGSLocation::AddLocationLink };
			func(a_lhs, a_rhs, a_keyword);
		}

		static void RemoveLocationLink(BGSLocation& a_lhs, BGSLocation& a_rhs, BGSKeyword& a_keyword)
		{
			using func_t = decltype(&BGSLocation::RemoveLocationLink);
			static REL::Relocation<func_t> func{ ID::BGSLocation::RemoveLocationLink };
			func(a_lhs, a_rhs, a_keyword);
		}

		[[nodiscard]] static bool AreLocationsLinked(BGSLocation& a_lhs, BGSLocation& a_rhs, BGSKeyword& a_keyword)
		{
			using func_t = decltype(&BGSLocation::AreLocationsLinked);
			static REL::Relocation<func_t> func{ ID::BGSLocation::AreLocationsLinked };
			return func(a_lhs, a_rhs, a_keyword);
		}

		static void CollectLinkedLocations(BGSLocation& a_location, BGSKeyword& a_keyword, BSScrapArray<BGSLocation*>& a_out)
		{
			using func_t = decltype(&BGSLocation::CollectLinkedLocations);
			static REL::Relocation<func_t> func{ ID::BGSLocation::CollectLinkedLocations };
			func(a_location, a_keyword, a_out);
		}

		static void GetLinkedLocations(BGSKeyword& a_keyword, BSTArray<BSTTuple<std::uint32_t, std::uint32_t>>& a_out)
		{
			using func_t = decltype(&BGSLocation::GetLinkedLocations);
			static REL::Relocation<func_t> func{ ID::BGSLocation::GetLinkedLocations };
			func(a_keyword, a_out);
		}

		// members
		BGSLocation*                                           parentLoc;               // 050
		TESFaction*                                            unreportedCrimeFaction;  // 058
		BGSMusicType*                                          musicType;               // 060
		BGSEncounterZone*                                      zone;                    // 068
		ObjectRefHandle                                        worldLocMarker;          // 070
		float                                                  worldLocRadius;          // 074
		float                                                  actorFadeMult;           // 078
		ObjectRefHandle                                        horseLocMarker;          // 07C
		BSTArray<SpecialRefData>                               specialRefs;             // 080
		BSTArray<UniqueNPCData>                                uniqueNPCs;              // 098
		OverrideData*                                          overrideData;            // 0B0
		BSTArray<std::uint32_t>                                newUnloadedRefs;         // 0B8
		BSTArray<BSTTuple<BGSLocationRefType*, std::uint32_t>> newSpecialRefs;          // 0D0
		NiPointer<QueuedPromoteLocationReferencesTask>         promoteRefsTask;         // 0E8
		BSTArray<ObjectRefHandle>                              promotedRefsArray;       // 0F0
		volatile std::int32_t                                  loadedCount;             // 108
		std::uint32_t                                          fileOffset;              // 10C
		BSTArray<KEYWORD_DATA>                                 keywordData;             // 110
		BSSpinLock                                             locLoadedLock;           // 128
		std::uint32_t                                          lastChecked;             // 130
		bool                                                   cleared;                 // 134
		bool                                                   everCleared;             // 135
		BSReadWriteLock                                        locker;                  // 138
	};
	static_assert(sizeof(BGSLocation) == 0x140);
}
