#pragma once

#include "RE/B/BSActorPathingMessageQueue.h"
#include "RE/B/BSPointerHandle.h"
#include "RE/B/BSTArray.h"
#include "RE/B/BSTSmartPointer.h"
#include "RE/T/TESCondition.h"
#include "RE/T/TeleportPath.h"
#include "REX/TEnumSet.h"

namespace RE
{
	class BGSKeyword;

	class TESQuestTarget
	{
	public:
		enum class Flag : std::uint8_t
		{
			kNone = 0,
			kCompassMarkerIgnoresLocks = 1 << 0,
			kUseDirectIfSameSpace = 1 << 2
		};

		class REF_DATA
		{
		public:
			[[nodiscard]] ObjectRefHandle GetTargetRefHandle(bool a_checkContainer = true) const
			{
				ObjectRefHandle result;
				using func_t = ObjectRefHandle* (*)(const REF_DATA*, ObjectRefHandle*, bool);
				static REL::Relocation<func_t> func{ ID::TESQuestTarget::REF_DATA::GetTargetRefHandle };
				func(this, &result, a_checkContainer);
				return result;
			}

			// members
			TeleportPath                                teleportPath;        // 00
			ObjectRefHandle                             reference;           // 50
			BSTSmartPointer<BSActorPathingMessageQueue> pathMessageQueue;    // 58
			bool                                        forceRebuildQueued;  // 60
		};
		static_assert(sizeof(REF_DATA) == 0x68);

		// members
		REX::TEnumSet<Flag, std::uint8_t>   flags;        // 00
		TESCondition                        conditions;   // 08
		std::uint32_t                       targetAlias;  // 10
		BGSKeyword*                         keyword;      // 18
		BSTArray<TESQuestTarget::REF_DATA*> target;       // 20
	};
	static_assert(sizeof(TESQuestTarget) == 0x38);
}
