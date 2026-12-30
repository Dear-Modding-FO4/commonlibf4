#pragma once

#include "RE/A/AITimer.h"
#include "RE/N/NiTArray.h"

namespace RE
{
	class CombatGroup;

	class CombatManager
	{
	public:
		[[nodiscard]] bool ShouldPlayCombatMusic()
		{
			using func_t = decltype(&CombatManager::ShouldPlayCombatMusic);
			static REL::Relocation<func_t> func{ ID::CombatManager::ShouldPlayCombatMusic };
			return func(this);
		}

		// members
		std::uint64_t                   unk00;                        // 00
		NiTPrimitiveArray<CombatGroup*> combatGroups;                 // 08
		void*                           localActorTargetingMap;       // 20
		void*                           combatBlackboard;             // 28
		std::uint64_t                   combatGroupLock;              // 30
		std::uint64_t                   localActorLock;               // 38
		float                           combatMusicStartedTimeStamp;  // 40
		AITimer                         combatMusicStopTimer;         // 44
		AITimer                         combatMusicUpdateTimer;       // 4C
		std::uint32_t                   combatantCount;               // 54
		std::uint32_t                   nextGroupID;                  // 58
	};
	static_assert(offsetof(CombatManager, combatMusicStopTimer) == 0x44);
	static_assert(sizeof(CombatManager) == 0x60);
}
