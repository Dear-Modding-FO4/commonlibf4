#pragma once

namespace RE::ID
{
	namespace ActiveEffect
	{
		inline constexpr REL::VariantID CheckDisplacementSpellOnTarget{ 1415178, 2226001 };
		inline constexpr REL::VariantID Dtor{ 195712, 2225990 };
		inline constexpr REL::VariantID EvaluateConditions{ 1228998, 2226003 };
		inline constexpr REL::VariantID GetMagnitude{ 1349415, 2225998 };
	}

	namespace ActorKnowledge
	{
		inline constexpr REL::VariantID UpdateDetectionListeners{ 1387970, 2235126 };
		inline constexpr REL::VariantID ConditionalRemoveListener{ 0, 2235130 };
	}

	namespace AttackBlockHandler
	{
		inline constexpr REL::VariantID PerformDualAttackCheck{ 1026229, 0 };
		inline constexpr REL::VariantID OnButtonEvent{ 153517, 2234877 };
	}

	namespace BGSEquipType
	{
		inline constexpr REL::VariantID GetEquipSlot{ 1068313, 2192733 };
	}

	namespace BGSProcedureSandbox
	{
		inline constexpr REL::VariantID InitExecState{ 655316, 2211205 };
	}

	namespace BSPathingLocation
	{
		inline constexpr REL::VariantID ResolveToClosestNavmeshAndTriangle{ 725364, 2300658 };
	}

	namespace BSPCGamepadDevice
	{
		inline constexpr REL::VariantID SetVibration{ 633290, 2268524 };
	}

	namespace FindTriangleForLocationTraversableFilter
	{
		inline constexpr REL::VariantID Ctor{ 523393, 2300685 };
	}

	namespace MovementAgentPathFollowerFlight
	{
		inline constexpr REL::VariantID UpdateLargeDelta{ 427588, 2302924 };
	}

	namespace MovementAgentPathFollowerVirtual
	{
		inline constexpr REL::VariantID UpdateLargeDelta{ 637498, 2302980 };
	}

	namespace PackageList
	{
		inline constexpr REL::VariantID InitItem{ 739132, 2211904 };
	}

	namespace Pathing
	{
		inline constexpr REL::VariantID Singleton{ 358426, 2688746, 4796010 };
		inline constexpr REL::VariantID MakePathingLocation{ 689281, 2212578 };
	}

	namespace BSNavmesh
	{
		inline constexpr REL::VariantID FindClosestTriangleForLocation{ 527088, 2301042 };
	}

	namespace Actor
	{
		inline constexpr REL::VariantID InitializeChairBedQuickPosition{ 916591, 2229727 };
		inline constexpr REL::VariantID GetCurrentPackage{ 1578278, 2230164 };
		inline constexpr REL::VariantID GetMoving{ 825392, 2230406 };
		inline constexpr REL::VariantID AddFaction{ 1407968, 2230113 };
		inline constexpr REL::VariantID GetRunSpeed{ 640308, 2230018 };
		inline constexpr REL::VariantID GetWalkSpeed{ 108143, 2230019 };
		inline constexpr REL::VariantID IsAnimationDriven{ 610409, 2229907 };
		inline constexpr REL::VariantID IsMobile{ 292085, 2229900 };
		inline constexpr REL::VariantID CanMove{ 810723, 2229901 };
		inline constexpr REL::VariantID SetFactionRank{ 1545897, 2230101 };
		inline constexpr REL::VariantID AddPerk{ 187096, 2230121 };
		inline constexpr REL::VariantID CanUseIdle{ 1223707, 2229592 };
		inline constexpr REL::VariantID ClearAttackStates{ 1525555, 2229773 };
		inline constexpr REL::VariantID EndInterruptPackage{ 575188, 2229892 };
		inline constexpr REL::VariantID ExitCover{ 770035, 2231166 };
		inline constexpr REL::VariantID GetAimVector{ 554863, 2230378 };
		inline constexpr REL::VariantID GetClosestBone{ 1180004, 2230051 };
		inline constexpr REL::VariantID GetCollisionFilter{ 1474995, 2229991 };
		inline constexpr REL::VariantID GetBlocking{ 652826, 2230405 };
		inline constexpr REL::VariantID GetCombatStyle{ 1270929, 2231053 };
		inline constexpr REL::VariantID GetCurrentAmmoCount{ 33890, 2229950 };
		inline constexpr REL::VariantID GetCurrentShield{ 1567941, 2231101 };
		inline constexpr REL::VariantID SetCurrentAmmoCount{ 725546, 2229952 };
		inline constexpr REL::VariantID GetCurrentCollisionGroup{ 410500, 2229993 };
		inline constexpr REL::VariantID GetCurrentFireLocation{ 663107, 2231167 };
		inline constexpr REL::VariantID GetDesiredSpeed{ 106892, 2230410 };
		inline constexpr REL::VariantID GetEquippedItemHealth{ 783643, 2231099 };
		inline constexpr REL::VariantID GetGhost{ 1298473, 2229668 };
		inline constexpr REL::VariantID GetHostileToActor{ 1148686, 2229968 };
		inline constexpr REL::VariantID GetMountHandle{ 313362, 2231230 };
		inline constexpr REL::VariantID GetLevel{ 661617, 2229734 };
		inline constexpr REL::VariantID GetPerkRank{ 1368313, 2230125 };
		inline constexpr REL::VariantID GetMaxCarryWeight{ 362323, 2229868 };
		inline constexpr REL::VariantID ForEachPerk{ 1423413, 2230120 };
		inline constexpr REL::VariantID ForEachSpell{ 79844, 2231310 };
		inline constexpr REL::VariantID GetSex{ 1216256, 2229674 };
		inline constexpr REL::VariantID HandleDefaultAnimationSwitch{ 1163130, 2229780 };
		inline constexpr REL::VariantID HandleItemEquip{ 164912, 2229781 };
		inline constexpr REL::VariantID HasObjects{ 861256, 2229961 };
		inline constexpr REL::VariantID InitiateDoNothingPackage{ 89993, 2229807 };
		inline constexpr REL::VariantID IsCrippled{ 1238666, 2230998 };
		inline constexpr REL::VariantID IsFollowing{ 629579, 2230013 };
		inline constexpr REL::VariantID IsJumping{ 1041558, 2229640 };
		inline constexpr REL::VariantID IsOverEncumbered{ 973774, 2229869 };
		inline constexpr REL::VariantID IsPassengerOnMount{ 946278, 2231245 };
		inline constexpr REL::VariantID IsPathValid{ 1522194, 2230273 };
		inline constexpr REL::VariantID IsPathing{ 989661, 2230276 };
		inline constexpr REL::VariantID IsPathingComplete{ 817283, 2230274 };
		inline constexpr REL::VariantID IsQuadruped{ 1552322, 2229614 };
		inline constexpr REL::VariantID IsSneaking{ 1173627, 2207655 };
		inline constexpr REL::VariantID Move{ 737625, 2229934 };
		inline constexpr REL::VariantID OnMagazineEmpty{ 763822, 2231137 };
		inline constexpr REL::VariantID PerformAction{ 1057231, 2231177 };
		inline constexpr REL::VariantID PlaySoundByEditorName{ 763587, 2230172 };
		inline constexpr REL::VariantID RemovePerk{ 1316475, 2230122 };
		inline constexpr REL::VariantID Reset3D{ 302888, 2229913 };
		inline constexpr REL::VariantID RewardExperience{ 262786, 2230428 };
		inline constexpr REL::VariantID SetGunState{ 977675, 2231175 };
		inline constexpr REL::VariantID SetHeading{ 353571, 2229625 };
		inline constexpr REL::VariantID TrespassAlarm{ 1109888, 2229834 };
		inline constexpr REL::VariantID UpdateVoiceTimer{ 1160883, 2230178 };
		inline constexpr REL::VariantID GetBodyPartData{ 1485196, 2229571 };
		inline constexpr REL::VariantID GetEquippedItem{ 1318331, 2231089 };
		inline constexpr REL::VariantID GetCrimeTrackingFaction{ 1108024, 2229787 };
		inline constexpr REL::VariantID ForceDetect{ 131995, 2230194 };
		inline constexpr REL::VariantID GetDesirability{ 1325769, 2229946 };
		inline constexpr REL::VariantID CalcArmorRating1{ 1295757, 2230008 };
		inline constexpr REL::VariantID CalcArmorRating2{ 843406, 2230009 };
		inline constexpr REL::VariantID UnequipObject{ 1363509, 2230479 };
		inline constexpr REL::VariantID UpdateSoundCallBack{ 632367, 2229974 };
		inline constexpr REL::VariantID GetFactionRank{ 761698, 2230100 };
		inline constexpr REL::VariantID IsAngryWithPlayer{ 1433187, 2229998 };
		inline constexpr REL::VariantID RedressIfNeeded{ 323782, 2230394 };
		inline constexpr REL::VariantID UpdateSprinting{ 385539, 2230498 };
		inline constexpr REL::VariantID Jump{ 1394576, 2229650 };
		inline constexpr REL::VariantID GetMobilityCrippled{ 281477, 2230996 };
		inline constexpr REL::VariantID SPECIALModifiedCallback{ 234305, 2231020 };
		inline constexpr REL::VariantID StopInteractingQuick{ 129904, 2231227 };
		inline constexpr REL::VariantID CalculateDetectionFormula{ 589441, 2230213 };
		inline constexpr REL::VariantID DoHitMe{ 881215, 2231148 };
		inline constexpr REL::VariantID SetCommandState{ 1512511, 2229916 };
		inline constexpr REL::VariantID SetSneaking{ 400155, 2230404 };
		inline constexpr REL::VariantID GetCurrentActorMover{ 1199471, 2230241, 2230241 };
		inline constexpr REL::VariantID SetPathfindingGoal_REFR{ 612394, 2230246, 2230246 };
		inline constexpr REL::VariantID ClearPath{ 927158, 2230263, 2230263 };
		inline constexpr REL::VariantID CalculateLOSLocation{ 512727, 2230202 };
		inline constexpr REL::VariantID UnequipAll{ 1260317, 2229944 };
		inline constexpr REL::VariantID Resurrect{ 1399519, 2229722 };
	}

	namespace ActorMover
	{
		inline constexpr REL::VariantID SetGoal{ 1438155, 2234291, 2234291 };
		inline constexpr REL::VariantID SetGoalPos{ 1026812, 2234290, 2234290 };
		inline constexpr REL::VariantID ClearPath{ 903222, 2234297, 2234297 };
		inline constexpr REL::VariantID IsPathing{ 203246, 2234312, 2234312 };
		inline constexpr REL::VariantID IsPathValid{ 800997, 2234314, 2234314 };
	}

	namespace ActorEquipManager
	{
		inline constexpr REL::VariantID Singleton{ 1174340, 2690994, 4798287 };
		inline constexpr REL::VariantID EquipObject{ 988029, 2231392 };
		inline constexpr REL::VariantID UnequipObject{ 1292493, 2231395 };
		inline constexpr REL::VariantID UnequipItem{ 1316852, 2231399 };
		inline constexpr REL::VariantID CanEquip{ 702912, 2231405 };
	}

	namespace ActorState
	{
		inline constexpr REL::VariantID DoSetMoveMode{ 196994, 2231463 };
	}

	namespace ActorUtils
	{
		namespace ArmorRatingVisitorBase
		{
			inline constexpr REL::VariantID _operator{ 1119011, 2227206 };
			inline constexpr REL::VariantID ctor{ 1212617, 2227205 };
		}

		inline constexpr REL::VariantID GetEquippedArmorDamageResistance{ 1204866, 2227189 };
	}

	namespace ActorValue
	{
		inline constexpr REL::VariantID Singleton{ 405390, 2189587 };
	}

	namespace ActorValueInfo
	{
		inline constexpr REL::VariantID QAbbreviation{ 1573976, 2209719 };
	}

	namespace AIFormulas
	{
		inline constexpr REL::VariantID GetBarterValue{ 984344, 2208969 };
		inline constexpr REL::VariantID ComputePickpocketSuccess{ 915759, 2208977 };
		inline constexpr REL::VariantID GetInDetectionExterior{ 856104, 2208961 };
	}

	namespace AIProcess
	{
		inline constexpr REL::VariantID IsInstantInteractionInProgress{ 1656, 2231751 };
		inline constexpr REL::VariantID UpdateKnockState{ 706171, 2232385 };
		inline constexpr REL::VariantID QueueAnimationAction{ 1128871, 2231778 };
		inline constexpr REL::VariantID GetCurrentAmmo{ 1154936, 2232300 };
		inline constexpr REL::VariantID GetCommandType{ 678523, 2231825 };
		inline constexpr REL::VariantID GetOccupiedFurniture{ 1162965, 2232401 };
		inline constexpr REL::VariantID IsWeaponSubgraphFinishedLoading{ 320183, 2231757 };
		inline constexpr REL::VariantID KnockExplosion{ 533106, 2232384 };
		inline constexpr REL::VariantID ProcessGreet{ 1174935, 2231808 };
		inline constexpr REL::VariantID RequestLoadAnimationsForWeaponChange{ 666002, 2231758 };
		inline constexpr REL::VariantID SetActorsDetectionEvent{ 1376336, 2231738 };
		inline constexpr REL::VariantID CalculateLightValue{ 1060452, 2232431 };
		inline constexpr REL::VariantID SetCurrentAmmo{ 795983, 2232302 };
		inline constexpr REL::VariantID SetCommandType{ 1555789, 2231826 };
		inline constexpr REL::VariantID SetEquippedItem{ 1200276, 2231627 };
		inline constexpr REL::VariantID SetupSpecialIdle{ 1446774, 2231704 };
		inline constexpr REL::VariantID SetWeaponBonesCulled{ 397172, 2232535 };
		inline constexpr REL::VariantID StopCurrentIdle{ 434460, 2231705 };
		inline constexpr REL::VariantID SetRunOncePackage{ 155445, 2232344 };
		inline constexpr REL::VariantID AddToProcedureIndexRunning{ 134486, 2718412 };
		inline constexpr REL::VariantID ComputeLastTimeProcessed{ 941571, 2231541 };
		inline constexpr REL::VariantID GetActorLightLevel{ 898888, 2231981 };
		inline constexpr REL::VariantID Set3DUpdateFlag{ 236542, 2232389 };
		inline constexpr REL::VariantID Update3DModel{ 986782, 2231882 };
		inline constexpr REL::VariantID Get3DUpdateFlag{ 1286688, 2232392 };
		inline constexpr REL::VariantID Clear3DUpdateFlag{ 1113891, 2232390 };
		inline constexpr REL::VariantID ClearAll3DUpdateFlags{ 409001, 2232391 };
		inline constexpr REL::VariantID GetAll3DUpdateFlags{ 582098, 2232393 };
		inline constexpr REL::VariantID Update{ 941936, 2232097 };
		inline constexpr REL::VariantID UpdateDetection{ 45687, 2231992 };
		inline constexpr REL::VariantID FadeUpdate{ 175926, 2231941 };
		inline constexpr REL::VariantID GetPackedDate{ 558252, 2231635 };
		inline constexpr REL::VariantID GameHour{ 1341344, 2698570 };
	}

	namespace BGSAIOperationsMeter
	{
		inline constexpr REL::VariantID CheckPermissionForUpdateDetection{ 115493, 2209760 };
		inline constexpr REL::VariantID NewFrame{ 129252, 2209753 };
		inline constexpr REL::VariantID Singleton{ 1424821, 2692861, 4800153 };
	}

	namespace AITimer
	{
		inline constexpr REL::VariantID fTimer{ 936770, 2698609 };
	}

	namespace AnimationSystemUtils
	{
		inline constexpr REL::VariantID WillEventChangeState{ 35074, 2214271 };
	}

	namespace ApplyChangesFunctor
	{
		inline constexpr REL::VariantID WriteDataImpl{ 1291190, 2223194 };
	}

	namespace ApplyColorUpdateEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 421543, 2707340 };
	}

	namespace BarterMenu
	{
		inline constexpr REL::VariantID ClearTradingData{ 1112285, 2222700 };
		inline constexpr REL::VariantID CompleteTrade{ 379932, 2222701 };
		inline constexpr REL::VariantID GetCapsOwedByPlayer{ 672405, 2222714 };
	}

	namespace BGSAIWorldLocationRefRadius
	{
		inline constexpr REL::VariantID Ctor{ 964254, 2188379 };
	}

	namespace BGSAddToPlayerInventoryEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1163657, 2663407 };
	}

	namespace BGSAnimationSystemUtils
	{
		inline constexpr REL::VariantID GetActiveSyncInfo{ 1349978, 2214289 };
		inline constexpr REL::VariantID InitializeActorInstant{ 672857, 2236393 };
		inline constexpr REL::VariantID IsActiveGraphInTransition{ 839650, 2214305 };
	}

	namespace BGSArrestEvent
	{
		inline constexpr REL::VariantID EventIndex{ 309362, 2663427 };
	}

	namespace BGSAssualtActorEvent
	{
		inline constexpr REL::VariantID EventIndex{ 355870, 2663399 };
	}

	namespace BGSAttachParentArray
	{
		inline constexpr REL::VariantID ClearAllParentGroups{ 214135, 2189127 };
		inline constexpr REL::VariantID GetParentGroupNumber{ 1332771, 2189124 };
		inline constexpr REL::VariantID SetParentGroupNumber{ 1412266, 2189125 };
	}

	namespace BGSAttractionObject
	{
		inline constexpr REL::VariantID EventIndex{ 967451, 2663432 };
	}

	namespace BGSAudio
	{
		inline constexpr REL::VariantID GetSoundDescriptor{ 1305215, 2214758 };
		inline constexpr REL::VariantID GetUIOutputModel{ 1381590, 2214800 };
		inline constexpr REL::VariantID PlaySoundDescriptor{ 1239759, 2214755 };
	}

	namespace BGSBribeNPCEvent
	{
		inline constexpr REL::VariantID EventIndex{ 113293, 2663418 };
	}

	namespace BGSCastMagicEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1210444, 2663428 };
	}

	namespace BGSChangeLocationEvent
	{
		inline constexpr REL::VariantID EventIndex{ 528859, 2663401 };
	}

	namespace BGSChargenUtils
	{
		inline constexpr REL::VariantID Instances{ 933771, 2696603, 4803944 };
		inline constexpr REL::VariantID CurrentIndex{ 229165, 2696597, 4803938 };
		inline constexpr REL::VariantID TemplateNPC0{ 579951, 2692123, 4799415 };
		inline constexpr REL::VariantID TemplateNPC1{ 626647, 2692121, 4799413 };
	}

	namespace BGSClearLocationEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1406072, 2663402 };
	}

	namespace BGSConstructibleObject
	{
		inline constexpr REL::VariantID FindRecipeForCreatedForm{ 1036659, 2197324 };
		inline constexpr REL::VariantID PlayerPassesConditions{ 293575, 2197318 };
	}

	namespace BGSCharacterTint
	{
		namespace Entries
		{
			inline constexpr REL::VariantID GetEntryByID{ 1292903, 2196508 };
			inline constexpr REL::VariantID Clear{ 1146439, 2196606 };
			inline constexpr REL::VariantID CopyFrom{ 1120072, 2196507 };
		}

		namespace Entry
		{
			inline constexpr REL::VariantID CreateFromHeader{ 1539229, 2196524 };
		}

		namespace Template
		{
			namespace Groups
			{
				inline constexpr REL::VariantID GetFirstEntryForSlot{ 672616, 2196538 };
			}
		}

		inline constexpr REL::VariantID GetEntryType{ 615828, 2196504 };
	}

	namespace BGSCraftItemEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1382765, 2663409 };
	}

	namespace BGSCreatedObjectManager
	{
		inline constexpr REL::VariantID Singleton{ 1000678, 2689006, 4796296 };
		inline constexpr REL::VariantID DecrementRef{ 230928, 2228455 };
		inline constexpr REL::VariantID IncrementRef{ 1042515, 2228454 };
	}

	namespace BGSCrimeGoldEvent
	{
		inline constexpr REL::VariantID EventIndex{ 990529, 2663426 };
	}

	namespace BGSCureEvent
	{
		inline constexpr REL::VariantID EventIndex{ 920813, 2663412 };
	}

	namespace BGSDecalManager
	{
		inline constexpr REL::VariantID AddDecal{ 550968, 2193648 };
		inline constexpr REL::VariantID InitializeNonSkinnedDecal{ 1228078, 2193650 };
		inline constexpr REL::VariantID ProcessQueuedSkinnedDecals{ 171892, 2193652 };
		inline constexpr REL::VariantID UpdateDecals{ 423727, 2193653 };
		inline constexpr REL::VariantID InitializeSkinnedDecal__DECAL_CREATION_DATARef{ 451104, 2193651 };
	}

	namespace BGSDefaultObject
	{
		inline constexpr REL::VariantID Singleton{ 561749, 2690473, 4797762 };
		inline constexpr REL::VariantID ctor{ 1144014, 2197003 };
	}

	namespace BGSDefaultObjectManager
	{
		inline constexpr REL::VariantID Singleton{ 869877, 2688919, 4796209 };
	}

	namespace BGSDialogueEvent
	{
		inline constexpr REL::VariantID EventIndex{ 43243, 2663404 };
	}

	namespace BGSDiscoverDeadBodyEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1140233, 2663414 };
	}

	namespace BGSDynamicPersistenceManager
	{
		inline constexpr REL::VariantID Singleton{ 109630, 2689026, 4796312 };
		inline constexpr REL::VariantID PromoteReference{ 1300345, 2193819 };
		inline constexpr REL::VariantID DemoteReference{ 222813, 2193820 };
	}

	namespace BGSEntryPoint
	{
		inline constexpr REL::VariantID HandleEntryPoint{ 714336, 2206243 };
	}

	namespace BGSEntryPointPerkEntry
	{
		inline constexpr REL::VariantID CheckConditionFilters{ 1055546, 2206531 };
	}

	namespace BGSEscapeJailEvent
	{
		inline constexpr REL::VariantID EventIndex{ 771655, 2663424 };
	}

	namespace BGSEventProcessedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1167364, 2201803 };
	}

	namespace BGSFavorEvent
	{
		inline constexpr REL::VariantID EventIndex{ 262770, 2663406 };
	}

	namespace BGSFlatterNPCEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1014013, 2663419 };
	}

	namespace BGSFootIkRaycastInterfaceDB
	{
		inline constexpr REL::VariantID Ctor{ 1220813, 2214351 };  // NG/AE InitSDM inlines it
		inline constexpr REL::VariantID InitSDM{ 926963, 2214354 };
		inline constexpr REL::VariantID RequestImpl{ 446730, 2214360 };
		inline constexpr REL::VariantID Singleton{ 1127541, 2690997, 4798290 };
	}

	namespace BGSHackTerminal
	{
		inline constexpr REL::VariantID EventIndex{ 1186942, 2663434 };
	}

	namespace BGSHelloEvent
	{
		inline constexpr REL::VariantID EventIndex{ 944155, 2663405 };
	}

	namespace BGSIncreaseLevelEvent
	{
		inline constexpr REL::VariantID EventIndex{ 575487, 2663415 };
	}

	namespace BGSInfectionEvent
	{
		inline constexpr REL::VariantID EventIndex{ 19653, 2663411 };
	}

	namespace BGSIntimidateNPCEvent
	{
		inline constexpr REL::VariantID EventIndex{ 795005, 2663417 };
	}

	namespace BGSInventoryInterface
	{
		inline constexpr REL::VariantID Singleton{ 501899, 2689299, 4796586 };
		inline constexpr REL::VariantID RequestInventoryItem{ 1200959, 2194009 };
		inline constexpr REL::VariantID ForceMergeStacks{ 1356509, 2194032 };
	}

	namespace BGSInventoryItem
	{
		inline constexpr REL::VariantID FindAndWriteStackData{ 770140, 2194123 };
		inline constexpr REL::VariantID GetDisplayFullName1{ 277641, 2194079 };
		inline constexpr REL::VariantID GetDisplayFullName2{ 623232, 2194080 };
		inline constexpr REL::VariantID GetInstanceData{ 491493, 2194072 };
		inline constexpr REL::VariantID GetInventoryValue{ 430292, 2194099 };
		inline constexpr REL::VariantID GetExtraDataAt{ 851493, 2194092 };
		inline constexpr REL::VariantID MergeStacks{ 1132179, 2194109 };
		inline constexpr REL::VariantID IsEquipped{ 806787, 2194086 };
		inline constexpr REL::VariantID GetStackCount{ 82050, 2194107 };
		inline constexpr REL::VariantID IsQuestObject{ 823447, 2194076 };
		inline constexpr REL::VariantID GetTotalWeight{ 571297, 2194074 };
		namespace StackDataWriteFunctor
		{
			inline constexpr REL::VariantID WriteData{ 1170479, 2194116 };
		}
	}

	namespace BGSInventoryItemUtils
	{
		inline constexpr REL::VariantID GetInventoryValue{ 23543, 2194127 };
	}

	namespace BGSInventoryList
	{
		inline constexpr REL::VariantID FindAndWriteStackDataForItem{ 1354005, 2194179 };
		inline constexpr REL::VariantID BuildFromContainer{ 551792, 2194158 };
		inline constexpr REL::VariantID ctor{ 845050, 2194153 };
		inline constexpr REL::VariantID AddItem1{ 19103, 2194159 };
		inline constexpr REL::VariantID AddItem2{ 98986, 2194160 };
		inline constexpr REL::VariantID AddStack{ 564032, 2194191 };
		inline constexpr REL::VariantID RemoveItem1{ 400062, 2194169 };
		inline constexpr REL::VariantID GetItemCount{ 894081, 2194163 };
		inline constexpr REL::VariantID GetQuestItemCount{ 800903, 2194164 };
		inline constexpr REL::VariantID FindItemIndex{ 2111, 2194165 };
		inline constexpr REL::VariantID Clear{ 1080446, 2194162 };
		inline constexpr REL::VariantID RemoveStacksIf{ 652694, 2194170 };
	}

	namespace BGSIronSights
	{
		inline constexpr REL::VariantID EventIndex{ 285964, 2663433 };
	}

	namespace BGSJailEvent
	{
		inline constexpr REL::VariantID EventIndex{ 552352, 2663422 };
	}

	namespace BGSKeyword
	{
		inline constexpr REL::VariantID GetTypedKeywordByIndex{ 952856, 2206423 };
		inline constexpr REL::VariantID TypedKeywords{ 1095775, 2692038, 4799330 };
	}

	namespace BGSKeywordForm
	{
		inline constexpr REL::VariantID AddKeyword{ 762999, 2192766 };
		inline constexpr REL::VariantID ClearAllKeywords{ 1121947, 2192765 };
		inline constexpr REL::VariantID RemoveKeyword{ 921694, 2192767 };
	}

	namespace BGSKillActorEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1037338, 2663398 };
	}

	namespace BGSListForm
	{
		inline constexpr REL::VariantID AddScriptAddedForm{ 1064874, 2203262 };
	}

	namespace BGSLoadGameBuffer
	{
		inline constexpr REL::VariantID LoadDataEndian{ 1451631, 2228270 };
	}

	namespace BGSLocalizedStringDL
	{
		inline constexpr REL::VariantID GetText{ 472297, 2194238 };
	}

	namespace BGSLocalizedStringIL
	{
		inline constexpr REL::VariantID LookupByID{ 496859, 2194243 };
	}

	namespace BGSLocation
	{
		inline constexpr REL::VariantID AddLocationLink{ 1303439, 2199661 };
		inline constexpr REL::VariantID RemoveLocationLink{ 1448873, 2199662 };
		inline constexpr REL::VariantID AreLocationsLinked{ 1248762, 2199663 };
		inline constexpr REL::VariantID CollectLinkedLocations{ 357110, 2199664 };
		inline constexpr REL::VariantID GetLinkedLocations{ 63721, 2199665 };
	}

	namespace BGSLocationLoadedStoryEvent
	{
		inline constexpr REL::VariantID EventIndex{ 748430, 2663430 };
	}

	namespace BGSMessage
	{
		inline constexpr REL::VariantID AddButton{ 236744, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID GetConvertedDescription{ 8331, 2203353 };
	}

	namespace BGSMod
	{
		namespace Attachment
		{
			namespace Mod
			{
				inline constexpr REL::VariantID FindModsForLooseMod{ 410363, 2197524 };
				inline constexpr REL::VariantID GetLooseMod{ 1359613, 2197514 };
				inline constexpr REL::VariantID SetLooseMod{ 123132, 2197515 };
			}

			inline constexpr REL::VariantID GetAllLooseMods{ 1108112, 2661611 };
		}

		namespace Container
		{
			inline constexpr REL::VariantID FreeBuffer{ 752713, 2197550 };
			inline constexpr REL::VariantID GetData{ 659507, 2189206 };
			inline constexpr REL::VariantID Set{ 33420, 2189188 };
		}

		namespace Property
		{
			namespace Mod
			{
				inline constexpr REL::VariantID ClearData{ 122164, 2197643 };
			}
		}

		namespace Template
		{
			namespace Items
			{
				inline constexpr REL::VariantID CreateInstanceDataForObjectAndExtra{ 147297, 2189244 };
				inline constexpr REL::VariantID CreateInstanceDataForReference{ 67834, 2189243 };
			}
		}
	}

	namespace BGSNewVoicePowerEvent
	{
		inline constexpr REL::VariantID EventIndex{ 239479, 2663413 };
	}

	namespace BGSNumericIDIndex
	{
		inline constexpr REL::VariantID GetNumericID{ 915982, 2228199 };
		inline constexpr REL::VariantID SetNumericID{ 1527703, 2228200 };
	}

	namespace BaseExtraList
	{
		inline constexpr REL::VariantID RemoveAll{ 787543, 2190078 };
	}

	namespace BGSObjectInstance
	{
		inline constexpr REL::VariantID ctor{ 1095748, 2197563 };
	}

	namespace BGSObjectInstanceExtra
	{
		inline constexpr REL::VariantID ctor{ 1222521, 2189015 };
		inline constexpr REL::VariantID AttachModToReference{ 3303, 2189033 };
		inline constexpr REL::VariantID HasMod{ 963890, 2189026 };
		inline constexpr REL::VariantID AddMod{ 1191757, 2189025 };
		inline constexpr REL::VariantID RemoveInvalidMods{ 1548060, 2189028 };
		inline constexpr REL::VariantID RemoveMod{ 1136607, 2189027 };
		inline constexpr REL::VariantID GetNumMods{ 1526690, 2189019 };
	}

	namespace BGSObjectVisibilityManager
	{
		inline constexpr REL::VariantID Singleton{ 1229449, 2192469 };
		inline constexpr REL::VariantID ctor{ 584591, 2194267 };
		inline constexpr REL::VariantID AddReference{ 10580, 2194272 };
		inline constexpr REL::VariantID RemoveReference{ 1099652, 2194273 };
		inline constexpr REL::VariantID CalculateVisibilityCount{ 1445067, 2194274 };
	}

	namespace BGSOnActorAttachEvent
	{
		inline constexpr REL::VariantID EventIndex{ 66772, 2663431 };
	}

	namespace BGSOpenCloseForm
	{
		inline constexpr REL::VariantID AutoCloseRef{ 1175698, 2192797 };
		inline constexpr REL::VariantID GetOpenState{ 1480253, 2192799 };
		inline constexpr REL::VariantID HasOnlyOpenCloseAnims{ 45754, 2192796 };
		inline constexpr REL::VariantID IsAnimating{ 495235, 2192801 };
		inline constexpr REL::VariantID IsOpenCloseEvent{ 1016560, 2192795 };
		inline constexpr REL::VariantID IsOpenCloseForm{ 860629, 2192790 };
		inline constexpr REL::VariantID SetOpenState{ 895942, 2192798 };
	}

	namespace BGSPayFine
	{
		inline constexpr REL::VariantID EventIndex{ 1233594, 2663421 };
	}

	namespace BGSPerkRankArray
	{
		inline constexpr REL::VariantID AllocatePerkRankArray{ 888419, 2192837 };
		inline constexpr REL::VariantID ClearPerks{ 1247917, 2192836 };
	}

	namespace BGSPickLockEvent
	{
		inline constexpr REL::VariantID EventIndex{ 701969, 2663410 };
		inline constexpr REL::VariantID ctor{ 193329, 2214021 };
	}

	namespace BGSPickPocket
	{
		inline constexpr REL::VariantID EventIndex{ 505459, 2663435 };
	}

	namespace BGSPlayerGetsFavorEvent
	{
		inline constexpr REL::VariantID EventIndex{ 332712, 2663420 };
	}

	namespace BGSPrimitive
	{
		inline constexpr REL::VariantID CreateAbstract{ 1095144, 2194290 };
	}

	namespace BGSProcedureBase
	{
		namespace ParameterArray
		{
			inline constexpr REL::VariantID PresizeAndNull{ 1224210, 2210482 };
			inline constexpr REL::VariantID SetIndexMode{ 1317111, 2210481 };
			inline constexpr REL::VariantID SetParamByUID{ 1037347, 2210484 };
		}
	}

	namespace BGSProjectile
	{
		inline constexpr REL::VariantID CollidesWithSmallTransparentLayer{ 1115694, 2197620 };
	}

	namespace BGSQuestInstanceText
	{
		inline constexpr REL::VariantID ParseString{ 141681, 2206630 };
	}

	namespace BGSRelationshipChangeRankEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1476498, 2663416 };
	}

	namespace BGSRemoveFromPlayerEvent
	{
		inline constexpr REL::VariantID EventIndex{ 482080, 2663408 };
	}

	namespace BGSSaveLoadFileEntry
	{
		inline constexpr REL::VariantID DeleteGame{ 91575, 2227855 };
		inline constexpr REL::VariantID LoadData{ 1100644, 2227871 };
	}

	namespace BGSSaveGameBuffer
	{
		inline constexpr REL::VariantID SaveDataEndian{ 594281, 2228319 };
	}

	namespace BGSSaveLoadManager
	{
		inline constexpr REL::VariantID Singleton{ 1247320, 2697802 };
		inline constexpr REL::VariantID BuildSaveGameList{ 1342984, 2228053 };
		inline constexpr REL::VariantID EndLoadGame{ 1014572, 2228097 };
		inline constexpr REL::VariantID EndSaveGame{ 1321787, 2228095 };
		inline constexpr REL::VariantID GetSaveDirectoryPath{ 1569549, 2228028 };
		inline constexpr REL::VariantID QueueSaveLoadTask{ 1487308, 2228080 };
		inline constexpr REL::VariantID SaveGame{ 954817, 2228036 };
		inline constexpr REL::VariantID Autosave{ 1280471, 2228043 };
		inline constexpr REL::VariantID BufferSceneScreenShot{ 1234898, 2228079 };
		inline constexpr REL::VariantID UpdateQueuedTasks{ 927422, 2228083 };
	}

	namespace BGSSaveLoadUtilities
	{
		inline constexpr REL::VariantID CompressBuffer{ 104318, 2228204 };
	}

	namespace BGSSaveLoadGame
	{
		inline constexpr REL::VariantID Singleton{ 177947, 2697789 };
		inline constexpr REL::VariantID GetChange{ 688165, 2227898 };
		inline constexpr REL::VariantID InitForms{ 1370961, 2227888 };
		inline constexpr REL::VariantID LoadGame{ 1328347, 2227920 };
		inline constexpr REL::VariantID PrepareReferenceLoad{ 244754, 2227923 };
		inline constexpr REL::VariantID HasReferenceChangedCells{ 702107, 2227895 };
		inline constexpr REL::VariantID UnloadForm{ 490544, 2227892 };
	}

	namespace BGSSaveLoadInitialData
	{
		inline constexpr REL::VariantID SaveInitialData{ 662910, 2228015 };
	}

	namespace BGSSaveLoadGlobalData
	{
		inline constexpr REL::VariantID LoadGlobalData{ 52259, 2227955 };
	}

	namespace BGSScene
	{
		inline constexpr REL::VariantID ResetAllSceneActions{ 1356678, 2206864 };
		inline constexpr REL::VariantID SetSceneActive{ 820354, 2206845 };
	}

	namespace BGSSceneActionNPCResponseDialogue
	{
		inline constexpr REL::VariantID GetCurrentTopicInfo{ 1369299, 2196806 };
		inline constexpr REL::VariantID UpdateAction1{ 1439851, 2196817 };
		inline constexpr REL::VariantID UpdateAction2{ 574707, 2196800 };
	}

	namespace BGSSceneActionPlayerDialogue
	{
		inline constexpr REL::VariantID GetCurrentTopicInfo{ 781358, 2196825 };
	}

	namespace BGSScriptEvent
	{
		inline constexpr REL::VariantID EventIndex{ 725199, 2663403 };
	}

	namespace BGSServedTime
	{
		inline constexpr REL::VariantID EventIndex{ 1453033, 2663423 };
	}

	namespace BGSShaderParticleGeometryData
	{
		inline constexpr REL::VariantID UpdateShaderGeometry{ 664025, 2199832 };
		inline constexpr REL::VariantID CreateShaderGeometry{ 1333148, 2199831 };
	}

	namespace BGSStartQuestEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1429380, 2663429 };
	}

	namespace BGSStoryEventManager
	{
		inline constexpr REL::VariantID Singleton{ 1160067, 2693504, 4800796 };
		inline constexpr REL::VariantID AddEvent{ 312533, 2214088 };
	}

	namespace BGSSynchronizedAnimationManager
	{
		inline constexpr REL::VariantID Singleton{ 1346879, 2690996, 4798289 };
		inline constexpr REL::VariantID IsReferenceInSynchronizedScene{ 915329, 2214437 };
	}

	namespace BGSTerminal
	{
		inline constexpr REL::VariantID GetHackDifficultyLockLevel{ 537273, 2197777 };
		inline constexpr REL::VariantID IsTerminalRefInUse{ 1093565, 2197779 };
		inline constexpr REL::VariantID Show{ 1069012, 2197776 };
		inline constexpr REL::VariantID Activate{ 178045, 2197778 };
	}

	namespace BGSTextureSet
	{
		inline constexpr REL::VariantID GetTexturesFromMaterial{ 408513, 2203682 };
		inline constexpr REL::VariantID CreateShaderTextureSet{ 650360, 2203689 };
	}

	namespace BGSTrespassEvent
	{
		inline constexpr REL::VariantID EventIndex{ 90057, 2663425 };
	}

	namespace BGSTriggerMineExplosionEvent
	{
		inline constexpr REL::VariantID EventIndex{ 1256916, 2663400 };
	}

	namespace BGSTerrainChunk
	{
		inline constexpr REL::VariantID Ctor{ 202824, 2213536 };
		inline constexpr REL::VariantID Attach{ 1118335, 2213538 };
		inline constexpr REL::VariantID AttachWater{ 92673, 2213543, 2213543 };
		inline constexpr REL::VariantID Detach{ 824959, 2213540 };
		inline constexpr REL::VariantID Prepare{ 1339886, 2213552 };
	}

	namespace BGSBtrDB
	{
		// NG/AE inline the callback into the enclosing resource-cache iteration.
		inline constexpr REL::VariantID WaterRegistration{ 748921, 2213558 };
		inline constexpr REL::VariantID entryDB{ 1136416, 2693272, 4800564 };
	}

	namespace BGSTypedFormValuePair
	{
		inline constexpr REL::VariantID Clear{ 1364343, 2193169 };
		inline constexpr REL::VariantID FindIndexForForm{ 300539, 2193171 };
		inline constexpr REL::VariantID GetFormValue{ 1513241, 2193164 };
		inline constexpr REL::VariantID RemoveForm{ 1298877, 2193167 };
		inline constexpr REL::VariantID SetFormValue{ 1153614, 2193165 };
		inline constexpr REL::VariantID SetFormValueFloat{ 434898, 2193166 };
	}

	namespace BGSTerrainManager
	{
		inline constexpr REL::VariantID WaterNode{ 1021890, 2698037 };
		inline constexpr REL::VariantID RecomputeQuickCullData{ 1483119, 2213622 };
		inline constexpr REL::VariantID LandNode{ 1389619, 2693295, 4800587 };
		inline constexpr REL::VariantID ObjectsNode{ 26566, 2693296, 4800588 };
		inline constexpr REL::VariantID TreesNode{ 732104, 2693292, 4800584 };
		inline constexpr REL::VariantID LoadScreen{ 1228879, 2693286, 4800578 };
		inline constexpr REL::VariantID ActiveManager{ 997505, 2693289, 4800581 };
		inline constexpr REL::VariantID WaterLODNode{ 951149, 2693293, 4800585 };
		inline constexpr REL::VariantID Update{ 1011681, 2213602 };
		inline constexpr REL::VariantID SetNeedsImmediateUpdate{ 915544, 2213605 };
		inline constexpr REL::VariantID RunUpdate{ 226343, 2213633 };
		inline constexpr REL::VariantID FinishAllLoads{ 352916, 2213620 };
		inline constexpr REL::VariantID Hide{ 567173, 2213614 };
		inline constexpr REL::VariantID UnloadAll{ 594795, 2213612 };
	}

	namespace BGSTerrainNode
	{
		inline constexpr REL::VariantID UpdateWaterVisibility{ 529133, 2213664 };
		inline constexpr REL::VariantID BuildCellCache{ 1079398, 2213679 };
		inline constexpr REL::VariantID UpdateTrees{ 1025671, 2213653 };
		inline constexpr REL::VariantID UnloadData{ 957069, 2213657 };
		inline constexpr REL::VariantID UnloadDataRecurse{ 318059, 2213658 };
		inline constexpr REL::VariantID UpdateBlockVisibility{ 62705, 2213665 };
		inline constexpr REL::VariantID SetMapMode{ 21050, 2213666 };
		inline constexpr REL::VariantID LeaveMapMode{ 526056, 2213667 };
		inline constexpr REL::VariantID Show{ 578083, 2213669 };
		inline constexpr REL::VariantID CheckNodeVisible{ 322648, 2213677 };
		inline constexpr REL::VariantID StartFade{ 107144, 2213654 };
		inline constexpr REL::VariantID StartFadeRecurse{ 359162, 2213655 };
		inline constexpr REL::VariantID Update{ 921774, 2213650 };
	}

	namespace bhkCharacterController
	{
		inline constexpr REL::VariantID Jump{ 1067306, 2278191 };
	}

	namespace bhkNPCollisionObject
	{
		inline constexpr REL::VariantID CreateObject{ 1264820, 2277912 };
		inline constexpr REL::VariantID CopyMembers{ 1558409, 2277907 };
		inline constexpr REL::VariantID GetBody{ 1127049, 2277926 };
		inline constexpr REL::VariantID GetBodyId{ 1286222, 2277928 };
		inline constexpr REL::VariantID GetShape{ 315427, 2277929 };
		inline constexpr REL::VariantID GetTransform{ 1508189, 2277944 };
		inline constexpr REL::VariantID SetMotionType{ 200912, 2277913 };
		inline constexpr REL::VariantID SetTransform{ 178085, 2277945 };
		inline constexpr REL::VariantID Getbhk{ 730034, 2277920 };
		inline constexpr REL::VariantID SetAngularVelocity{ 287752, 2277935 };
		inline constexpr REL::VariantID SetLinearVelocity{ 301531, 2277933 };
	}

	namespace bnet
	{
		namespace HttpConnection
		{
			inline constexpr REL::VariantID Connect{ 1085707, 2311051 };
		}
	}

	namespace BSEffectShaderProperty
	{
		inline constexpr REL::VariantID Ctor{ 187126, 2316383 };
	}

	namespace BSLightingShaderProperty
	{
		inline constexpr REL::VariantID Ctor{ 174980, 2316416 };
		inline constexpr REL::VariantID CreateClone{ 84568, 2316407 };
		inline constexpr REL::VariantID LoadTextureSet{ 410015, 2316425 };
		inline constexpr REL::VariantID SetLandscapeTextureSet{ 969591, 2316424 };
		inline constexpr REL::VariantID CreateVatsMaskRenderPass{ 142765, 2316437 };
	}

	namespace BSLightingShaderMaterialBase
	{
		inline constexpr REL::VariantID Dtor{ 750151, 2317656 };
		inline constexpr REL::VariantID CopyMembers{ 736452, 2317657 };
		inline constexpr REL::VariantID ReceiveValuesFromRootMaterial{ 1531257, 2317660 };
		inline constexpr REL::VariantID LoadTextureSet{ 1330664, 2317661 };
	}

	namespace BSEffectShaderMaterial
	{
		inline constexpr REL::VariantID LoadTextures{ 1047095, 2318776 };
	}

	namespace BSMaterialDB
	{
		inline constexpr REL::VariantID Demand{ 1007580, 2274963 };

		namespace DBTraits
		{
			inline constexpr REL::VariantID Create{ 931226, 2274954 };
		}
	}

	namespace BSMaterialManager
	{
		inline constexpr REL::VariantID RegisterMaterial{ 571316, 2318458 };
		inline constexpr REL::VariantID Singleton{ 729144, 2691847, 4799140 };
		inline constexpr REL::VariantID UnregisterMaterial{ 1393394, 2318459 };
	}

	namespace BSShaderData
	{
		inline constexpr REL::VariantID Ctor{ 60728, 2316334 };
		inline constexpr REL::VariantID Dtor{ 287580, 2203699 };
		inline constexpr REL::VariantID CopyTemplateData{ 1570304, 2316354 };
		inline constexpr REL::VariantID LoadBinary{ 621998, 2316346 };
		inline constexpr REL::VariantID LoadFromJSONStream{ 656029, 2316348 };
		inline constexpr REL::VariantID SetupDataLightingShader{ 559354, 2316342 };
		inline constexpr REL::VariantID SetupEffectShaderProperty{ 583873, 2316343 };
		inline constexpr REL::VariantID ApplyWetnessMaterialData{ 1490879, 2316353 };
		inline constexpr REL::VariantID SetupShaderFlags{ 1253344, 2316339 };
	}

	namespace BSShaderMaterial
	{
		inline constexpr REL::VariantID CopyMembers{ 572328, 2318089 };
	}

	namespace hknpBodyCinfo
	{
		inline constexpr REL::VariantID ctor{ 718403, 2255967 };
	}

	namespace bhkPhysicsSystem
	{
		inline constexpr REL::VariantID ctor{ 1338184, 2278008 };
		inline constexpr REL::VariantID AddToWorld{ 512878, 2278019 };
		inline constexpr REL::VariantID CopyMembers{ 301764, 2278007 };
	}

	namespace bhkPickData
	{
		inline constexpr REL::VariantID ctor{ 526783, 2230668 };
		inline constexpr REL::VariantID SetStartEnd{ 747470, 2236622 };
		inline constexpr REL::VariantID Reset{ 438299, 2277761 };
		inline constexpr REL::VariantID HasHit{ 1181584, 2277770 };
		inline constexpr REL::VariantID GetHitFraction{ 476687, 2277771 };
		inline constexpr REL::VariantID GetAllCollectorRayHitSize{ 1288513, 2277765 };
		inline constexpr REL::VariantID GetAllCollectorRayHitAt{ 583997, 2277766 };
		inline constexpr REL::VariantID SortAllCollectorHits{ 1274842, 2277767 };
		inline constexpr REL::VariantID GetNiAVObject{ 863406, 2277763 };
		inline constexpr REL::VariantID GetBody{ 1223055, 2277762 };
	}

	namespace bhkThreadMemorySource
	{
		inline constexpr REL::VariantID Ctor{ 760285, 2281069 };
	}

	namespace bhkUtilFunctions
	{
		inline constexpr REL::VariantID FindFirstCollisionObject{ 507243, 2278093 };
		inline constexpr REL::VariantID GetAVObjectFromBodyID{ 962716, 2278085 };
	}

	namespace bhkWorld
	{
		inline constexpr REL::VariantID AddObjects{ 585426, 2277719 };
		inline constexpr REL::VariantID AddPhysicsSystem{ 82382, 2277752 };
		inline constexpr REL::VariantID IsBodyAdded{ 1062018, 2277997 };
		inline constexpr REL::VariantID RemovePhysicsSystem{ 1039226, 2277753 };
		inline constexpr REL::VariantID Activate{ 1207639, 2277728 };
		inline constexpr REL::VariantID Enable{ 343580, 2277725 };
		inline constexpr REL::VariantID EnableCollision{ 50037, 2277730 };
		inline constexpr REL::VariantID IsActive{ 848114, 2277729 };
		inline constexpr REL::VariantID RemoveObjects{ 1514984, 2277721 };
		inline constexpr REL::VariantID SetCollisionGroup{ 717116, 2277722 };
		inline constexpr REL::VariantID SetDismemberedLimb{ 1566977, 2277726 };
		inline constexpr REL::VariantID SetMotion{ 357289, 2277723 };
		inline constexpr REL::VariantID SetDeltaTime{ 12890, 2277709 };
		inline constexpr REL::VariantID Update{ 1395106, 2277710 };
	}

	namespace BipedAnim
	{
		inline constexpr REL::VariantID GetBipedObject{ 1022008, 2194379 };
		inline constexpr REL::VariantID GetBipedObjectEquipIndex{ 51303, 2194380 };
		inline constexpr REL::VariantID GetBodyObject{ 606377, 2194365 };
		inline constexpr REL::VariantID GetShieldObject{ 965451, 2194364 };
		inline constexpr REL::VariantID HideHeadExtraGeometry{ 445574, 2194386 };
		inline constexpr REL::VariantID AttachSkinnedObject{ 1575810, 2194388 };
		inline constexpr REL::VariantID SetObjectGraphVariableInt{ 831035, 2194367 };
		inline constexpr REL::VariantID Dtor{ 1494601, 2194337 };
		inline constexpr REL::VariantID RunBiped3DDetach{ 589483, 2194341 };
		inline constexpr REL::VariantID ApplySkinnedObjects{ 224320, 2194381 };
		inline constexpr REL::VariantID HideShowSkinParts{ 580514, 2194385 };
	}

	namespace BIPOBJECT
	{
		inline constexpr REL::VariantID dtor{ 765242, 2194330 };
	}

	namespace BSAudioManager
	{
		inline constexpr REL::VariantID Singleton{ 1321158, 2703058 };
		inline constexpr REL::VariantID QPlatformInstance{ 1117951, 2267094 };
		inline constexpr REL::VariantID Platform{ 1540790, 2703059 };
		inline constexpr REL::VariantID GetSoundHandle{ 1419045, 2267105 };
		inline constexpr REL::VariantID GetSoundHandleByName{ 196484, 2267104 };
		inline constexpr REL::VariantID GetSoundHandleByFile{ 37039, 2267103 };
		inline constexpr REL::VariantID SetOPMFrequencyOverride{ 445168, 2267111 };
		inline constexpr REL::VariantID GetOPMFrequencyOverride{ 165846, 2267112 };
		inline constexpr REL::VariantID QInitialized{ 1556964, 2267095 };
		inline constexpr REL::VariantID Initialize{ 40086, 2267098 };
		inline constexpr REL::VariantID Shutdown{ 64750, 2267099 };
		inline constexpr REL::VariantID ClearCache{ 114073, 2267197 };
		inline constexpr REL::VariantID KillAll{ 580105, 2267108 };
		inline constexpr REL::VariantID ClearMaps{ 583644, 2267194 };
		inline constexpr REL::VariantID Play{ 590936, 2267115 };
		inline constexpr REL::VariantID PlayAfter{ 1108952, 2267116 };
		inline constexpr REL::VariantID SuspendAudioThread{ 1366970, 2267100 };
		inline constexpr REL::VariantID ResumeAudioThread{ 1274072, 2267101 };
		inline constexpr REL::VariantID DefaultSpeedOfSound{ 207777, 207777, 4563742 };
	}

	namespace BSAudioManagerThread
	{
		inline constexpr REL::VariantID ThreadProc{ 225971, 2267207 };
	}

	namespace BSAwardsSystemUtility
	{
		inline constexpr REL::VariantID Singleton{ 1569384, 2255115 };
	}

	namespace BSBatchRenderer
	{
		inline constexpr REL::VariantID Draw{ 1152191, 2318696 };
		inline constexpr REL::VariantID RenderBatches{ 1083446, 2318697 };
		inline constexpr REL::VariantID RenderBatchesInOrder{ 1242640, 2318698 };
		inline constexpr REL::VariantID RenderPassImmediately{ 244233, 2318699 };
		inline constexpr REL::VariantID RenderPassImmediately_Standard{ 534855, 2318706 };
		inline constexpr REL::VariantID RenderPassImmediately_Skinned{ 614337, 2318707 };
		inline constexpr REL::VariantID RenderPassImmediately_Custom{ 255005, 2318708 };
		inline constexpr REL::VariantID RenderPassImpl{ 1543785, 2318710 };
		inline constexpr REL::VariantID DepthBiasEnabled{ 1163371, 2677833, 4784499 };
		inline constexpr REL::VariantID RenderPersistentPassListImpl{ 1170655, 2318712 };
		inline constexpr REL::VariantID SortGroupingAlphaGroups{ 166512, 2318724 };
		inline constexpr REL::VariantID StartGroupingAlphas{ 1510378, 2318721 };
		inline constexpr REL::VariantID GetNextAlphaDepth{ 950597, 2318726 };
		inline constexpr REL::VariantID RenderNextAlpha{ 1029938, 2318727 };

		namespace GeometryGroup
		{
			inline constexpr REL::VariantID Render{ 1260971, 2318718 };
		}
	}

	namespace BSComputeShader
	{
		inline constexpr REL::VariantID LoadTechniquesFromStream{ 166975, 2319682 };
	}

	namespace BSCubeMapCamera
	{
		inline constexpr REL::VariantID Ctor{ 941893, 2318825 };
		inline constexpr REL::VariantID AddCubeMapScene{ 1420188, 2213983 };
		inline constexpr REL::VariantID ClickCubeMap{ 593615, 2318829 };
	}

	namespace BSCullingGroup
	{
		inline constexpr REL::VariantID Add{ 1175493, 2275917 };
		inline constexpr REL::VariantID AccumulatePasses{ 626862, 2275919 };
	}

	namespace BSCullingProcess
	{
		inline constexpr REL::VariantID Process1{ 409428, 2275931 };
		inline constexpr REL::VariantID Process2{ 820910, 2275932 };
	}

	namespace BSD3DResourceCreator
	{
		inline constexpr REL::VariantID CreateBufferRequested{ 1579954, 2277441 };
		inline constexpr REL::VariantID ReleaseBufferRequested{ 1283253, 2277450 };
		inline constexpr REL::VariantID D3DBufferHeap_Dtor{ 44971, 2277467 };
		inline constexpr REL::VariantID CreateTextureRequested{ 1165600, 2277444 };
		inline constexpr REL::VariantID CreateUAVRequested__BSGraphics_TexturePtr{ 937715, 2277449 };
	}

	namespace BSDeferredDecal::BSDFDecal
	{
		inline constexpr REL::VariantID Ctor{ 186253, 2317450 };  // creation-data overload
	}

	namespace BSDFCompositeShader
	{
		inline constexpr REL::VariantID SetupDecalGeometry{ 1107481, 2318629 };
		inline constexpr REL::VariantID SetupGeometry{ 46377, 2318628 };
	}

	namespace BSDFCompositeShaderEnvmapAccumulator
	{
		inline constexpr REL::VariantID AssignUsedTexture{ 1396762, 2318986 };
		inline constexpr REL::VariantID CopyPendingTexturesToArray{ 412278, 2318987 };
	}

	namespace BSDFLightShader
	{
		inline constexpr REL::VariantID SetupGeometry{ 976849, 2319150 };
		inline constexpr REL::VariantID SetupPointLightGeometry{ 212931, 2319153 };
	}

	namespace BSDFPrePassShader
	{
		inline constexpr REL::VariantID SetupGeometry{ 478025, 2318500 };
		inline constexpr REL::VariantID CreateCommandBuffer{ 1285447, 2318501 };
		inline constexpr REL::VariantID RestoreGeometry{ 1424400, 2318502 };
		inline constexpr REL::VariantID Singleton{ 363334, 2712985 };
	}

	namespace BSDFTiledLighting
	{
		inline constexpr REL::VariantID AddLight{ 1250844, 2318542 };
		inline constexpr REL::VariantID UpdateLightListTiledPackingCallback{ 999390, 2317525 };
		inline constexpr REL::VariantID WriteSide{ 1577505, 2713010 };
		inline constexpr REL::VariantID LightCounts{ 1366811, 2713007 };
		inline constexpr REL::VariantID LightRecords{ 223744, 2713009 };
		inline constexpr REL::VariantID LightBuffers{ 489494, 2713003 };
		inline constexpr REL::VariantID ComputeShaderDeferredTiledLightingSetting{ 1268028, 2677971, 4784639 };
		inline constexpr REL::VariantID TiledLightingMinLightsSetting{ 343723, 2677973, 4784641 };
		inline constexpr REL::VariantID InitSDM{ 186923, 2318543 };
	}

	namespace BSDynamicTriShape
	{
		inline constexpr REL::VariantID LockDynamicData{ 899442, 2270749 };
		inline constexpr REL::VariantID LockDynamicDataForRead{ 633609, 2270750 };
		inline constexpr REL::VariantID UnlockDynamicData{ 367321, 2270751 };
		inline constexpr REL::VariantID UpdateDynamicPositions{ 446600, 2270753 };
		inline constexpr REL::VariantID UpdateDynamicPositionsEyeData{ 1576815, 2270754 };
	}

	namespace BSEffectShader
	{
		inline constexpr REL::VariantID SetupGeometry{ 1089917, 2318786 };
		inline constexpr REL::VariantID SetupMaterial{ 695910, 2318784 };
		inline constexpr REL::VariantID Singleton{ 52340, 2713125 };
	}

	namespace BSEffectShaderProperty
	{
		inline constexpr REL::VariantID GetRenderPasses{ 1289086, 2316386 };
		inline constexpr REL::VariantID LocalLightEnable{ 121466, 2677717, 4784385 };
	}

	namespace BSFaceGenAnimationData
	{
		inline constexpr REL::VariantID Update{ 3139, 2209139 };
		inline constexpr REL::VariantID UpdateMorphsFromLip{ 1550953, 2209124 };
	}

	namespace BSFaceGenManager
	{
		inline constexpr REL::VariantID Singleton{ 1472720, 2689027, 4796313 };
		inline constexpr REL::VariantID CheckNPCUsesPreCalcFace{ 969238, 2209308 };
		inline constexpr REL::VariantID OverrideHeadPartTextures{ 1158923, 2209306 };
		inline constexpr REL::VariantID OnFinishUpdateCustomization{ 1215801, 2209318 };
		inline constexpr REL::VariantID UpdatePendingCustomizationTextures{ 1221878, 2209309 };
		inline constexpr REL::VariantID QueueCustomizationTexturesForNPC{ 1336045, 2209317 };
	}

	namespace BSFaceGenUtils
	{
		namespace FaceGenData
		{
			inline constexpr REL::VariantID Reset{ 706094, 2209499 };
		}

		inline constexpr REL::VariantID QCustomizationBufferSize{ 997515, 2209524 };
		inline constexpr REL::VariantID GenerateFaceCustomizationForNPC{ 1198179, 2209523 };
		inline constexpr REL::VariantID StartFaceCustomizationGenerationForNPC{ 1436335, 2209525 };
		inline constexpr REL::VariantID PollFaceCustomizationLoads{ 114103, 2209526 };
		inline constexpr REL::VariantID RenderFaceCustomizationTextures{ 459377, 2209527 };
		inline constexpr REL::VariantID UpdateBodyTintColorsOnScene{ 49935, 2209540 };
		inline constexpr REL::VariantID UpdateFaceCustomizationTexturesOnScene{ 927505, 2209541 };
		inline constexpr REL::VariantID ApplyBlendedSkinTintToObject{ 724640, 2209549 };
		inline constexpr REL::VariantID PrepareHeadPartForShaders{ 1434907, 2209538 };
		inline constexpr REL::VariantID CustomizationTextureWidth{ 1307816, 2666739 };
		inline constexpr REL::VariantID CustomizationTextureHeight{ 626669, 2666740 };
	}

	namespace BSFile
	{
		inline constexpr REL::VariantID Dtor{ 1313661, 2268934 };
		inline constexpr REL::VariantID SetReadThroughStreamer{ 515710, 2268935 };
	}

	namespace BSFile_PageCache
	{
		inline constexpr REL::VariantID Dtor{ 719458, 2268928 };
		inline constexpr REL::VariantID PrefetchAt{ 491130, 2268930 };
	}

	namespace BSFlattenedBoneTree
	{
		inline constexpr REL::VariantID UpdateBoneArray{ 1421730, 2270082 };
	}

	namespace BSGameSound
	{
		inline constexpr REL::VariantID UpdateFrequencyModifier{ 157156, 2267454 };
		inline constexpr REL::VariantID CalcInitialFrequency{ 1456559, 2267475 };
		inline constexpr REL::VariantID Stop{ 872335, 2267467 };
	}

	namespace BSGFxDisplayObject
	{
		inline constexpr REL::VariantID RemoveChild{ 1229383, 2287327 };
	}

	namespace BSGFxObject
	{
		inline constexpr REL::VariantID AcquireFlashObjectByMemberName{ 1172680, 2287014 };
		inline constexpr REL::VariantID AcquireFlashObjectByPath{ 1065592, 2287015 };
	}

	namespace BSGFxShaderFXTarget
	{
		inline constexpr REL::VariantID ProcessEvent{ 848563, 2287033 };
		inline constexpr REL::VariantID AppendShaderFXInfos{ 544646, 2287021 };
		inline constexpr REL::VariantID CreateAndSetFiltersToColor1{ 1487925, 2287028 };
		inline constexpr REL::VariantID CreateAndSetFiltersToColor2{ 783104, 2287029 };
		inline constexpr REL::VariantID CreateAndSetFiltersToHUD{ 876001, 2287027 };
		inline constexpr REL::VariantID EnableShadedBackground{ 278402, 2287022 };
	}

	namespace BSGeometrySegmentData
	{
		inline constexpr REL::VariantID EnableAllSegments{ 246125, 2270009 };
		inline constexpr REL::VariantID EnableSegment{ 1134184, 2270017 };
		inline constexpr REL::VariantID DisableSegment{ 1466142, 2270018 };
		inline constexpr REL::VariantID GetSegmentEnabled{ 747791, 2270019 };
		inline constexpr REL::VariantID GetSegmentEmpty{ 654568, 2270020 };
		inline constexpr REL::VariantID UpdateDrawData{ 305668, 2270032 };
	}

	namespace BSGraphics
	{
		inline constexpr REL::VariantID CreateTexture{ 270276, 2277286 };
		inline constexpr REL::VariantID LoadTextureData{ 415185, 2277289 };
		inline constexpr REL::VariantID CreateRasterStateObjects{ 286739, 2277495 };
		inline constexpr REL::VariantID CreateTextureArrayHelper{ 864559, 2277031 };
		inline constexpr REL::VariantID RasterStateTable{ 1297949, 2704453 };
		inline constexpr REL::VariantID SamplerStateTable{ 44312, 2704455 };
		inline constexpr REL::VariantID UnregisterD3DTexture{ 602032, 2277288 };
		inline constexpr REL::VariantID WaitTextureUntilReady{ 1057917, 2276806 };
		inline constexpr REL::VariantID D3DDevice{ 1454788, 2704430 };
		inline constexpr REL::VariantID CreateInputLayout{ 578780, 2277009 };
		inline constexpr REL::VariantID AllocateAndMapDynamicVertexBuffer{ 776150, 2277010 };
		inline constexpr REL::VariantID CreateAlphaBlendStateObjects{ 399813, 2277493 };
		inline constexpr REL::VariantID CreateConstantBuffers{ 1309449, 2277021 };
		inline constexpr REL::VariantID InitD3D{ 1106221, 2277024 };
		inline constexpr REL::VariantID InitOcclusionQueries{ 121769, 2277025 };
		inline constexpr REL::VariantID InitWindows{ 193854, 2277020 };
		inline constexpr REL::VariantID DepthStencilStateTable{ 969201, 2704436 };

		namespace Renderer
		{
			inline constexpr REL::VariantID IncRef{ 1337764, 2276869 };
			inline constexpr REL::VariantID DecRef{ 194808, 2276870 };
			inline constexpr REL::VariantID Begin{ 288964, 2276833 };
			inline constexpr REL::VariantID End{ 700869, 2276834 };
			inline constexpr REL::VariantID Lock{ 1087134, 2276828 };
			inline constexpr REL::VariantID Unlock{ 382332, 2276829 };
			inline constexpr REL::VariantID SetClearColor{ 1391151, 2276836 };
			inline constexpr REL::VariantID RestorePreviousClearColor{ 593605, 2276837 };
			inline constexpr REL::VariantID FlushConstantGroup{ 1515598, 0 };  // Inlined in NG/AE
			inline constexpr REL::VariantID GetShaderConstantGroupPS{ 266527, 2317224 };
			inline constexpr REL::VariantID DrawTriShape{ 763320, 2276846 };
			inline constexpr REL::VariantID DrawTriShapeIndexed{ 1533773, 2276847 };
			inline constexpr REL::VariantID DrawTriShapeLargeIndices{ 815221, 2276848 };
			inline constexpr REL::VariantID DrawInstancedTriShape{ 1240292, 2276849 };
			inline constexpr REL::VariantID DrawDynamicTriShape{ 891634, 2276857 };
			inline constexpr REL::VariantID DrawParticleShaderTriShape{ 611952, 2276858 };
			inline constexpr REL::VariantID ProcessCommandBuffer{ 673619, 2276979 };
			inline constexpr REL::VariantID CleanupCommandBuffer{ 1544902, 2276988 };
			inline constexpr REL::VariantID RunComputeShader{ 1108829, 2276940 };
			inline constexpr REL::VariantID SetShaders{ 894905, 2276942 };
			inline constexpr REL::VariantID UpdateStructuredBuffer{ 402301, 2276904 };
			inline constexpr REL::VariantID ResetWindow{ 796949, 2276825 };
			inline constexpr REL::VariantID WindowSizeChanged{ 212827, 2276824 };
			inline constexpr REL::VariantID ResetState{ 405603, 2276966 };
			inline constexpr REL::VariantID DoZPrePass{ 1491502, 2276973 };
			inline constexpr REL::VariantID MapTexture{ 1366848, 2276920 };
			inline constexpr REL::VariantID UnmapTexture{ 835184, 2276921 };
			inline constexpr REL::VariantID CreateTriShape{ 351724, 2276843 };
			inline constexpr REL::VariantID Singleton{ 1378294, 2704525 };
			inline constexpr REL::VariantID SetTexture{ 1126697, 0 };  // Inlined in NG/AE
			inline constexpr REL::VariantID CreateStreamingTexture{ 917602, 2276914 };
			inline constexpr REL::VariantID CreateVertexBuffer{ 1379034, 2276868 };
			inline constexpr REL::VariantID CreateTriShape2{ 431090, 2276844 };
			inline constexpr REL::VariantID SetTextureLoadLevel{ 79052, 2277268 };
			inline constexpr REL::VariantID CreateTextureFromStream{ 39969, 2276913 };
			inline constexpr REL::VariantID CanTextureDegrade{ 674041, 2277274 };
			inline constexpr REL::VariantID CreateVertexShaderFromBuffer{ 1385342, 2276944 };
			inline constexpr REL::VariantID CreatePixelShaderFromBuffer{ 798751, 2276950 };
			inline constexpr REL::VariantID CreateTextureArrayEmpty{ 1056734, 2276934 };  // (Texture*, uint)
			inline constexpr REL::VariantID AddTextureToArray{ 1122439, 2276938 };
			inline constexpr REL::VariantID CreateDepthStencilTarget{ 1355019, 2276997 };
			inline constexpr REL::VariantID CreateCubeMapRenderTarget{ 1313877, 2276998 };
			inline constexpr REL::VariantID CreateVertexShaderFromStream{ 348901, 2276943 };
			inline constexpr REL::VariantID CreatePixelShaderFromStream{ 957517, 2276951 };
			inline constexpr REL::VariantID CreateComputeShaderFromStream{ 664229, 2276955 };
			inline constexpr REL::VariantID ClearColor{ 673185, 2276839 };
			inline constexpr REL::VariantID ClearDepthStencil{ 1191155, 2276840 };
			inline constexpr REL::VariantID CreateRenderTarget{ 425575, 2276996 };
			inline constexpr REL::VariantID CreateTriShape_Stream{ 127125, 2276841 };
			inline constexpr REL::VariantID CreateTriShape3{ 99624, 2276842 };
			inline constexpr REL::VariantID CreateDynamicTriShape{ 946526, 2276852 };
			inline constexpr REL::VariantID DrawLineShape{ 38328, 2276861 };
			inline constexpr REL::VariantID DrawDynamicLineShape{ 1140761, 2276866 };
			inline constexpr REL::VariantID CreateIndexBuffer{ 1071944, 2276871 };
			inline constexpr REL::VariantID GetOcclusionQueryResults{ 1030798, 2276965 };
			inline constexpr REL::VariantID CreateTextureFromBuffer{ 1249629, 2276917 };
			inline constexpr REL::VariantID SetPerFrameConstants{ 1434298, 2276957 };
			inline constexpr REL::VariantID UnmapDynamicLineShapeDynamicData{ 529380, 2276865 };
			inline constexpr REL::VariantID UnmapDynamicTriShapeDynamicData{ 719235, 2276856 };
			inline constexpr REL::VariantID UpdateViewPort{ 689998, 2276826 };
			inline constexpr REL::VariantID AlphaBlendStates{ 1256823, 2704454 };
		}

		namespace RenderTargetManager
		{
			inline constexpr REL::VariantID Singleton{ 1508457, 2666735 };
			inline constexpr REL::VariantID CreateRenderTarget{ 43433, 2277176 };
			inline constexpr REL::VariantID SetEnableDynamicResolution{ 116947, 2277197 };
			inline constexpr REL::VariantID SetUseDynamicResolutionViewportAsDefaultViewport{ 676851, 2277194 };
			inline constexpr REL::VariantID UpdateDynamicResolution{ 1115215, 2277195 };
			inline constexpr REL::VariantID SetCurrentViewportForceToRenderTargetDimensions{ 1208720, 2277193 };
			inline constexpr REL::VariantID SetCurrentRenderTarget{ 1502425, 2277188 };
			inline constexpr REL::VariantID SetTextureRenderTarget{ 1513035, 2277199 };
			inline constexpr REL::VariantID SetCurrentCubeMapRenderTarget{ 1049522, 2277190 };
			inline constexpr REL::VariantID CreateCubeMapRenderTarget{ 1397856, 2277178 };
			inline constexpr REL::VariantID CreateDepthStencilTarget{ 1159619, 2277177 };
			inline constexpr REL::VariantID AcquireRenderTarget{ 1468639, 2277219 };
			inline constexpr REL::VariantID ReleaseRenderTarget{ 1374956, 2277220 };
			inline constexpr REL::VariantID QShadowMapArrayDepthStencil{ 638475, 2277185, 2277185 };
			inline constexpr REL::VariantID CopyRenderTargetToTexture{ 1561984, 2277216 };
			inline constexpr REL::VariantID SaveRenderTargetToFile{ 1216468, 2277214 };
		}

		namespace State
		{
			inline constexpr REL::VariantID Singleton{ 600795, 2704621 };
			inline constexpr REL::VariantID UpdateTemporalData{ 376068, 2277095 };
			inline constexpr REL::VariantID SetCameraData{ 185153, 2277087 };
			inline constexpr REL::VariantID CreateDefaultTextures{ 1432129, 2277093 };
		}

		namespace Utility
		{
			inline constexpr REL::VariantID PackDynamicParticleData{ 854665, 2277107 };
			inline constexpr REL::VariantID ConvertHALFToNiPoint3Stream{ 463129, 2277113 };
			inline constexpr REL::VariantID ConvertNiPoint3ToHALFStream{ 1247946, 2277114 };
			inline constexpr REL::VariantID PackVertexData{ 156126, 2277106 };
			inline constexpr REL::VariantID UnpackVertexData{ 990748, 2277129 };
			inline constexpr REL::VariantID CalculateBoneMatrices{ 795227, 2277105 };
			inline constexpr REL::VariantID ApplySkinningToGeometry{ 44611, 2277131 };
			inline constexpr REL::VariantID CreateTriShape{ 217367, 2277108 };
			inline constexpr REL::VariantID CombineIntoCombinedTriShapes{ 1148525, 2277141 };
			inline constexpr REL::VariantID PrepareSkinningData{ 821593, 2277148 };
		}

		inline constexpr REL::VariantID GetRendererData{ 1235449, 2704429 };
		inline constexpr REL::VariantID GetCurrentRendererWindow{ 91810, 2704431 };
		inline constexpr REL::VariantID GlobalContext{ 33539, 2704428 };
		inline constexpr REL::VariantID SetDirtyStates{ 1557284, 2277017 };
		inline constexpr REL::VariantID RenderZPrePass{ 901559, 2277052 };
		inline constexpr REL::VariantID RenderAlphaTestZPrePass{ 767228, 2277053 };
		inline constexpr REL::VariantID CreateStreamingDDSTexture{ 823682, 2277293 };
		inline constexpr REL::VariantID CreateD3DAndSwapChain{ 224250, 2277018, 4492363 };
		inline constexpr REL::VariantID D3D11CreateDeviceAndSwapChainImportStub{ 438126, 2725810, 4818708 };

		namespace RendererShadowState
		{
			inline constexpr REL::VariantID Invalidate{ 1244391, 2277078 };
		}

		namespace Context
		{
			inline constexpr REL::VariantID GetConstantBuffer__BSGraphics_PixelShaderPtr_BSGraphics_ConstantGroupLevel{ 339438, 2276809 };
			inline constexpr REL::VariantID GetConstantBuffer__BSGraphics_VertexShaderPtr_BSGraphics_ConstantGroupLevel{ 1137443, 2276808 };
		}
	}

	namespace BSIdleInputWatcher
	{
		inline constexpr REL::VariantID Singleton{ 487306, 2693716, 4801008 };
	}

	namespace BSImagespaceShader
	{
		inline constexpr REL::VariantID Render{ 1388477, 2319297 };
		inline constexpr REL::VariantID Dispatch{ 656678, 2319298 };
	}

	namespace BSImagespaceShaderLensFlare
	{
		inline constexpr REL::VariantID RenderLensFlare{ 676108, 2317547 };
		inline constexpr REL::VariantID SolarRenderData{ 775651, 2712675 };
		inline constexpr REL::VariantID SpriteGeometry{ 1167540, 2712682 };
		inline constexpr REL::VariantID RenderLensFlareSprite{ 1571940, 2317554 };
		inline constexpr REL::VariantID SetupLensFlareSprite{ 815057, 2317553 };
	}

	namespace BSInputDeviceManager
	{
		inline constexpr REL::VariantID IsGamepadConnected{ 609928, 2268387 };
		inline constexpr REL::VariantID QUsingGamepad{ 875683, 2268386 };
		inline constexpr REL::VariantID Singleton{ 1284221, 2694300, 4807767 };
		inline constexpr REL::VariantID PollInputDevices{ 1328119, 2268382 };
	}

	namespace BSInputEnableLayer
	{
		inline constexpr REL::VariantID DecRef{ 659989, 2268272 };
	}

	namespace BSInputEnableManager
	{
		inline constexpr REL::VariantID Singleton{ 781703, 2689007, 4796297 };
		inline constexpr REL::VariantID AllocateNewLayer{ 537494, 2268244 };
		inline constexpr REL::VariantID EnableUserEvent{ 1432984, 2268263 };
		inline constexpr REL::VariantID EnableOtherEvent{ 1419268, 2268265 };
		inline constexpr REL::VariantID OtherEventEnabled{ 1027893, 2268249 };
	}

	namespace BSJobs::JobListLocal
	{
		inline constexpr REL::VariantID Submit{ 1579633, 2268895 };
		inline constexpr REL::VariantID RunJobsInternal{ 329005, 2268897 };
		inline constexpr REL::VariantID Wait{ 688563, 2268896 };
		inline constexpr REL::VariantID Reset{ 1281546, 2268925 };
	}

	namespace BSLight
	{
		inline constexpr REL::VariantID Ctor{ 604564, 2318412 };
		inline constexpr REL::VariantID TestFrustumCull{ 1440624, 2318414 };
		inline constexpr REL::VariantID GetLuminanceAtPoint{ 170662, 2318428 };
		inline constexpr REL::VariantID AddFadeNode{ 439201, 2318419 };
		inline constexpr REL::VariantID AddFadeNodeLocked{ 1210164, 2318420 };
	}

	namespace BSLightingShaderProperty
	{
		inline constexpr REL::VariantID GetRenderPasses_ShadowMapOrMask{ 757582, 2316434 };
	}

	namespace BSSkin::Instance
	{
		inline constexpr REL::VariantID GetFlattenedBoneReference{ 73083, 2270469 };
		inline constexpr REL::VariantID MakeBonesReal{ 497936, 2270470 };
		inline constexpr REL::VariantID UpdateModelBound{ 1084965, 2270467 };
		inline constexpr REL::VariantID LinkObject{ 183250, 2270459 };
	}

	namespace BSModelDB
	{
		inline constexpr REL::VariantID Demand1{ 1066398, 2275153 };
		inline constexpr REL::VariantID Demand2{ 1225688, 2275154 };
		inline constexpr REL::VariantID ReleaseHandle{ 822391, 2197682 };  // OG takes the handle; NG and AE assign a new one over it
		inline constexpr REL::VariantID TESProcessor{ 684147, 2689142, 4796429 };
	}

	namespace BSMTAManager
	{
		inline constexpr REL::VariantID EndAccumulation{ 485563, 2318474 };
		inline constexpr REL::VariantID RegisterObjects{ 883019, 2318478 };
		inline constexpr REL::VariantID RegisterObjectTasks{ 377203, 2712969 };
		inline constexpr REL::VariantID ShaderAccumulator{ 1301235, 2712963 };
	}

	namespace BSPrecomputedVisibility
	{
		inline constexpr REL::VariantID TestDynamicObject{ 548073, 2317412 };
		inline constexpr REL::VariantID TestDynamicShadowCaster{ 904058, 2317414 };
		// OG calls these per FlattenedGeometryData entry; NG/AE loop over the node's geomArray.
		inline constexpr REL::VariantID TestFadeNodeGeometry{ 1379163, 2317408 };
		inline constexpr REL::VariantID TestFadeNodeShadowCasterGeometry{ 287701, 2317410 };
		inline constexpr REL::VariantID TestShadowCasterAABB{ 904323, 2319607 };
	}

	namespace BSPrecomputedVisibility::MultiCellVisibilityData
	{
		inline constexpr REL::VariantID Singleton{ 787073, 2689095, 4796381 };
		inline constexpr REL::VariantID IsCellVisibilityActive{ 708710, 2317378 };
		inline constexpr REL::VariantID RegisterDynamicObject{ 272586, 2317373 };
		inline constexpr REL::VariantID UnregisterDynamicObject{ 697930, 2317374 };
		inline constexpr REL::VariantID Update{ 1122344, 2317375 };
	}

	namespace Umbra::OcclusionBuffer
	{
		inline constexpr REL::VariantID TestAABBVisibility{ 29920, 2319633 };
	}

	namespace BSPreCulledObjects
	{
		inline constexpr REL::VariantID AddToCullingGroup{ 997287, 2317327 };
		inline constexpr REL::VariantID AddToRainCullingGroup{ 410310, 2317329 };
		inline constexpr REL::VariantID AddToShadowCullingGroup{ 1142692, 2317328 };
		inline constexpr REL::VariantID bUsePreCulledObjects{ 1252712, 2677863, 4784531 };
		inline constexpr REL::VariantID CallVisibilityCallbacks{ 887475, 2317332 };
		inline constexpr REL::VariantID pPreCulledDynamicObjectsA{ 713154, 2712641 };
		inline constexpr REL::VariantID pPreCulledDynamicRainObjectsA{ 274004, 2712643 };
		inline constexpr REL::VariantID pPreCulledDynamicShadowObjectsA{ 932019, 2712642 };
		inline constexpr REL::VariantID PreCulledIDA{ 1370583, 2712646 };
		inline constexpr REL::VariantID PreCulledRainIDA{ 1104804, 2712651 };
		inline constexpr REL::VariantID PreCulledShadowIDA{ 446402, 2712649 };
		inline constexpr REL::VariantID QEnabled{ 917969, 2317322 };
		inline constexpr REL::VariantID QTempDisabled{ 824819, 2317325 };
		inline constexpr REL::VariantID RemoveVisibilityCallBackForID{ 136788, 2317308 };
		inline constexpr REL::VariantID SetTempDisabled{ 1263609, 2317326 };
		inline constexpr REL::VariantID TrackVisibility{ 1167260, 2317331 };
		inline constexpr REL::VariantID UpdateIDto3DMap{ 1162647, 2317305 };
		inline constexpr REL::VariantID TrackVisibility__NiAVObjectPtr{ 1197955, 2317321 };
	}

	namespace BSPointerHandle
	{
		namespace BSPointerHandleManagerInterface
		{
			inline constexpr REL::VariantID CreateHandle{ 224532, 2188375 };
			inline constexpr REL::VariantID CreateHandle_Actor{ 1317100, 2188675 };
			inline constexpr REL::VariantID CreateHandle_Explosion{ 1478967, 2236714 };
			inline constexpr REL::VariantID CreateHandle_Hazard{ 472884, 2226228 };
			inline constexpr REL::VariantID CreateHandle_Projectile{ 505174, 2228633 };
			inline constexpr REL::VariantID GetHandle{ 901626, 2188676 };
			inline constexpr REL::VariantID GetSmartPointer{ 967277, 2188681 };
			inline constexpr REL::VariantID KillSDM{ 161094, 2194607 };
		}
	}

	namespace BSPrecisionTimer
	{
		inline constexpr REL::VariantID GetTimer{ 1300983, 2267999 };
	}

	namespace BSRandom
	{
		inline constexpr REL::VariantID UnsignedInt{ 694400, 2267950 };
		inline constexpr REL::VariantID Float{ 1118937, 2267953 };
		inline constexpr REL::VariantID Float0To1{ 1025602, 2267954 };
		inline constexpr REL::VariantID Float0To1Table{ 1179607, 2703177 };
		inline constexpr REL::VariantID Int{ 1212543, 2267952 };
	}

	namespace BSRenderPass
	{
		inline constexpr REL::VariantID New{ 0, 2318685 };     // NG/AE only; pool-locked allocation
		inline constexpr REL::VariantID Delete{ 0, 2318686 };  // NG/AE only; pool-locked free
	}

	namespace BSResource_Archive2_AsyncReaderStream
	{
		inline constexpr REL::VariantID DoOpen{ 1401160, 2269387 };
		inline constexpr REL::VariantID DoClose{ 883012, 2269380 };
		inline constexpr REL::VariantID DoClone{ 803750, 2269379 };
		inline constexpr REL::VariantID DoStartRead{ 1215072, 2269395 };
		inline constexpr REL::VariantID DoStartPacketAlignedBufferedRead{ 603387, 2269394 };
		inline constexpr REL::VariantID DoWait{ 244066, 2269399 };
	}

	namespace BSResource_Archive2_ReaderStream
	{
		inline constexpr REL::VariantID DoOpen{ 762048, 2269280 };
		inline constexpr REL::VariantID DoClose{ 109149, 2269285 };
		inline constexpr REL::VariantID DoGetKey{ 772817, 2269288 };
		inline constexpr REL::VariantID DoClone{ 855081, 2269279 };
		inline constexpr REL::VariantID DoRead{ 1359347, 2269281 };
		inline constexpr REL::VariantID DoSeek{ 1000164, 2269282 };
		inline constexpr REL::VariantID DoPrefetchAll{ 1518821, 2269284 };
		inline constexpr REL::VariantID DoCreateAsync{ 893405, 2269287 };
	}

	namespace BSResource_EntryDBBaseUtil
	{
		inline constexpr REL::VariantID ReleaseEntryAction{ 777279, 2269463 };
	}

	namespace BSResource_GlobalLocations
	{
		inline constexpr REL::VariantID Singleton{ 1573818, 2703394 };
	}

	namespace BSResource_GlobalPaths
	{
		inline constexpr REL::VariantID Singleton{ 210868, 2703393 };
	}

	namespace BSResource
	{
		inline constexpr REL::VariantID RegisterLocation{ 918408, 2269481 };
		inline constexpr REL::VariantID GetOrCreateStream{ 1143155, 2269490 };
		inline constexpr REL::VariantID PrepareName{ 1053009, 2269474 };

		namespace Archive2
		{
			namespace Index
			{
				inline constexpr REL::VariantID AddDataFile{ 270048, 2269366 };
				inline constexpr REL::VariantID AddDataFromReader{ 960903, 2269367 };
			}
		}

		namespace ID
		{
			inline constexpr REL::VariantID GenerateFromPath{ 570861, 2269259 };
		}

		namespace LooseFileStream
		{
			inline constexpr REL::VariantID DoOpen{ 912872, 2269636 };
		}

		namespace SDirectory2
		{
			inline constexpr REL::VariantID ReplicateDirTo{ 338420, 2269319 };
			inline constexpr REL::VariantID Retrieve_AsyncStream{ 788223, 2269323 };
			inline constexpr REL::VariantID Retrieve_Stream{ 1298455, 2269311 };
		}
	}

	namespace BSResourceNiBinaryStream
	{
		inline constexpr REL::VariantID Seek{ 358512, 2269834 };
		inline constexpr REL::VariantID DoRead{ 424286, 2269839 };
		inline constexpr REL::VariantID DoWrite{ 1208863, 2269840 };
		inline constexpr REL::VariantID GetBufferInfo{ 265501, 2269836 };
		inline constexpr REL::VariantID Ctor{ 1198116, 2269830 };
		inline constexpr REL::VariantID Dtor{ 1516202, 2269832 };
		inline constexpr REL::VariantID BinaryStreamWithRescan{ 543595, 2205871 };
		inline constexpr REL::VariantID Ctor2{ 306612, 2269831 };
	}

	namespace BSPathManager
	{
		// Static object whose first qword is the PathManagerImpl*
		inline constexpr REL::VariantID Singleton{ 265402, 2688750, 4796014 };
	}

	namespace PathManagerImpl
	{
		inline constexpr REL::VariantID BuildPath{ 1214536, 2300926 };
	}

	namespace PathManagerServer
	{
		inline constexpr REL::VariantID ThreadProc{ 382823, 2300968 };
	}

	namespace PathingTaskData
	{
		inline constexpr REL::VariantID Process{ 877770, 2300915 };
	}

	namespace BSScaleformExternalTexture
	{
		inline constexpr REL::VariantID SetTexture{ 119731, 2287494 };
		inline constexpr REL::VariantID ReleaseTexture{ 651971, 2287493 };
	}

	namespace BSScaleformManager
	{
		inline constexpr REL::VariantID Singleton{ 106578, 2689600, 4796889 };
		inline constexpr REL::VariantID LoadMovie{ 1526234, 2287422 };
		inline constexpr REL::VariantID GetMovieFilename{ 1191277, 2287428 };
		inline constexpr REL::VariantID InitMovieViewport{ 206895, 2287430, 4494254 };
		inline constexpr REL::VariantID FileUncacheOnMenuOpen{ 454316, 2667999 };
		inline constexpr REL::VariantID IsNameValid{ 593721, 2287425 };
	}

	namespace BSScaleformRenderer
	{
		inline constexpr REL::VariantID Initialize{ 1403529, 2284938 };
	}

	namespace BSScaleformSysMemMapper
	{
		inline constexpr REL::VariantID GetPageSize{ 1310500, 2287456 };
	}

	namespace BSScaleformTranslator
	{
		inline constexpr REL::VariantID AddTranslations{ 810671, 2295298 };
	}

	namespace BSScript_Array
	{
		inline constexpr REL::VariantID ctor{ 870924, 2314915 };
	}

	namespace BSScript_ArrayWrapper
	{
		inline constexpr REL::VariantID ReplaceArray{ 445184, 2250435 };
	}

	namespace BSScript_BoundScript
	{
		inline constexpr REL::VariantID ClearProperties{ 1314501, 2314644 };
	}

	namespace BSScript_Internal_CodeTasklet
	{
		inline constexpr REL::VariantID Process{ 614585, 2315660 };
	}

	namespace BSScript_Internal_NativeFunctionBase
	{
		inline constexpr REL::VariantID Call{ 571037, 2314780 };
	}

	namespace BSScript_Internal_Stack
	{
		inline constexpr REL::VariantID GetPageForFrame{ 1429302, 2314680 };
		inline constexpr REL::VariantID GetStackFrameVariable{ 897539, 2314681 };
	}

	namespace BSScript_Object
	{
		inline constexpr REL::VariantID DecRef{ 541793, 2314437 };
		inline constexpr REL::VariantID GetHandle{ 1452752, 2314431 };
		inline constexpr REL::VariantID IncRef{ 461710, 2314436 };
	}

	namespace BSScript_ObjectTypeInfo
	{
		inline constexpr REL::VariantID dtor{ 1047917, 2314513 };
	}

	namespace BSScript_ObjectBindPolicy
	{
		inline constexpr REL::VariantID BindObject{ 709728, 2314370 };
		inline constexpr REL::VariantID UnbindObject{ 522763, 2314372 };
	}

	namespace BSScriptUtil
	{
		inline constexpr REL::VariantID BaseObjectName{ 648543, 2702269 };
	}

	namespace BSScript_ZeroFunctionArguments
	{
		inline constexpr REL::VariantID ZeroFunctionArguments{ 704975, 2314598 };
	}

	namespace BSShader
	{
		inline constexpr REL::VariantID SetBoneMatrices{ 595476, 2318868 };
		inline constexpr REL::VariantID BuildCommandBuffer{ 833764, 2318870 };
		inline constexpr REL::VariantID Load{ 101507, 2318873 };
		inline constexpr REL::VariantID BeginTechnique{ 1041640, 2318876 };
	}

	namespace BSShaderAccumulator
	{
		inline constexpr REL::VariantID RegisterObjectFuncs{ 1279938, 2712707 };
		inline constexpr REL::VariantID RegisterObject_Standard{ 289935, 2317856 };
		inline constexpr REL::VariantID RegisterObject_ShadowMapOrMask{ 1071289, 2317861 };
		inline constexpr REL::VariantID RegisterObject_OcclusionMap{ 1123174, 2317865 };
		inline constexpr REL::VariantID RenderAllBatches{ 703478, 2317893 };
		inline constexpr REL::VariantID RenderAlphaGeometry{ 1445970, 2317903 };
		inline constexpr REL::VariantID RenderBatches{ 1048494, 2317894 };
		inline constexpr REL::VariantID RenderBatchesInOrder{ 1127844, 2317895 };
		inline constexpr REL::VariantID RenderBlendedDecals{ 761249, 2317872 };
		inline constexpr REL::VariantID RenderGeometryGroup{ 1379976, 2317897 };
		inline constexpr REL::VariantID RenderOpaqueDecals{ 163409, 2317871 };
		inline constexpr REL::VariantID Ctor{ 690952, 2317851 };
		inline constexpr REL::VariantID EvaluateSunOcclusionResults{ 223119, 2317902 };
		inline constexpr REL::VariantID ResetSunOcclusion{ 371166, 2317889 };
		inline constexpr REL::VariantID FinishAccumulating_Standard_PreResolveDepth{ 1361560, 2317869 };
		inline constexpr REL::VariantID RegisterObject_VatsMask{ 525618, 2317863 };
	}

	namespace BSShaderData
	{
		inline constexpr REL::VariantID LoadAndApplyMaterialData{ 1172558, 2316351 };
		inline constexpr REL::VariantID ApplyMaterialData{ 108626, 2316352 };
	}

	namespace BSShaderPropertyLightData
	{
		inline constexpr REL::VariantID AttachLight{ 37746, 2319060, 2319060 };
		inline constexpr REL::VariantID CreateActiveLightList{ 1312870, 2319067, 2319067 };
		inline constexpr REL::VariantID RemoveLight{ 981017, 2319061 };
	}

	namespace BSShaderManager
	{
		inline constexpr REL::VariantID Initialize{ 545406, 2316538 };
		inline constexpr REL::VariantID GetTexture{ 1375091, 2316549 };
		inline constexpr REL::VariantID CachedShadowMapResolution{ 1239715, 2713317 };
		inline constexpr REL::VariantID CachedLocalShadowDistance{ 558248, 2713318 };
		inline constexpr REL::VariantID CachedLocalShadowDistanceSquared{ 1458999, 2713319 };
		inline constexpr REL::VariantID CachedDirectionalShadowDistance{ 777729, 2713320 };
		inline constexpr REL::VariantID CachedDirectionalBlendWidth{ 996623, 2713322 };
		inline constexpr REL::VariantID SetEmittanceRecurse{ 857081, 2316544 };
		inline constexpr REL::VariantID SetExternalEmittanceRecurse{ 591313, 2316545 };
		inline constexpr REL::VariantID GetCurrentAccumulator{ 1555929, 2316563 };
		inline constexpr REL::VariantID SetCurrentAccumulator{ 412086, 2316564 };
		inline constexpr REL::VariantID CurrentAccumulator{ 809145, 2712471 };
		inline constexpr REL::VariantID CurrentCamera{ 543218, 2712461 };
		inline constexpr REL::VariantID ShaderTimerCallback{ 1247963, 2712455 };
		inline constexpr REL::VariantID ReceiverSecondSampleMultiplier{ 1251828, 2678302, 4784970 };
		inline constexpr REL::VariantID GetFogProperty{ 497748, 2316548 };
		inline constexpr REL::VariantID SetDirectionalAmbientColors{ 1427080, 2316552 };
		inline constexpr REL::VariantID ClearAllRenderPasses{ 771715, 2316562 };
		inline constexpr REL::VariantID ReceiverBiasMultiplier{ 96000, 2713321 };
		namespace State
		{
			inline constexpr REL::VariantID Singleton{ 1327069, 2712479 };
		}
	}

	namespace BSShaderProperty
	{
		inline constexpr REL::VariantID SetMaterial{ 706318, 2316285 };
		inline constexpr REL::VariantID SetFlag{ 1251793, 2316281 };
		inline constexpr REL::VariantID CopyMembers{ 791618, 2316259 };

		namespace RenderPassArray
		{
			inline constexpr REL::VariantID Add{ 563779, 2316273 };
		}
	}

	namespace BSShaderRenderTargets
	{
		inline constexpr REL::VariantID Create{ 1118299, 2318909 };
		inline constexpr REL::VariantID SAOZMipCount{ 384100, 2713204 };
	}

	namespace BSShaderResourceManager
	{
		inline constexpr REL::VariantID Singleton{ 583240, 2703483 };
	}

	namespace BSShaderTextureSet
	{
		inline constexpr REL::VariantID CreateObject{ 993063, 2316324 };
	}

	namespace BSShaderUtil
	{
		inline constexpr REL::VariantID SetMaterialAlpha{ 211260, 2317566 };
		inline constexpr REL::VariantID AccumulateScene{ 1551978, 2317574 };
		inline constexpr REL::VariantID RenderScene{ 1310228, 2317576 };
		inline constexpr REL::VariantID RenderSceneDeferred{ 73644, 2317577 };
		inline constexpr REL::VariantID ClearRenderPasses{ 613616, 2317600 };
	}

	namespace BSShadowDirectionalLight
	{
		inline constexpr REL::VariantID CachedSunAngularThresholdCosine{ 84894, 2678313, 4784981 };
		inline constexpr REL::VariantID Ctor{ 1113565, 2319332 };
		inline constexpr REL::VariantID Render{ 871921, 2319335 };
		inline constexpr REL::VariantID UpdateCamerasI{ 1242204, 2319339 };
		inline constexpr REL::VariantID ComputeCullingPlanesFromHull{ 1015816, 2319340 };
		inline constexpr REL::VariantID AccumulateFromLists{ 1390075, 2319338 };
	}

	namespace BSShadowFrustumLight
	{
		inline constexpr REL::VariantID Ctor{ 191363, 2319635 };
		inline constexpr REL::VariantID Render{ 56471, 2319638 };
		inline constexpr REL::VariantID UpdateCameraFocused{ 122284, 2319640 };
		inline constexpr REL::VariantID UpdateCamerasI{ 398907, 2319641 };
	}

	namespace BSShadowLight
	{
		inline constexpr REL::VariantID Ctor{ 162780, 2319304 };
		inline constexpr REL::VariantID RenderShadowMap{ 1144068, 2319309 };
		inline constexpr REL::VariantID AccumulateShadowMap{ 998671, 2319308 };
		inline constexpr REL::VariantID CachedOrthoFilterIndex{ 139786, 2678290, 4784958 };
	}

	namespace BSShadowParabolicLight
	{
		inline constexpr REL::VariantID Ctor{ 1166515, 2319644 };
		inline constexpr REL::VariantID UpdateCamerasI{ 472256, 2319646 };
		inline constexpr REL::VariantID Accumulate{ 656208, 2319647 };
		inline constexpr REL::VariantID Render{ 973717, 2319648 };
		inline constexpr REL::VariantID Radius{ 334061, 2678337, 4785005 };
		inline constexpr REL::VariantID Pole{ 1234987, 2678338, 4785006 };
	}

	namespace BSSmallBlockAllocatorUtil
	{
		namespace UserPoolBase
		{
			inline constexpr REL::VariantID BaseAllocate{ 674967, 2268154 };
			inline constexpr REL::VariantID BaseDeallocate{ 1552278, 2268155 };
		}
	}

	namespace BSSoundCategoryHandle
	{
		inline constexpr REL::VariantID SetFrequency{ 1437963, 2267421 };
	}

	namespace BSSoundHandle
	{
		inline constexpr REL::VariantID ClearFollowedObject{ 208569, 2267067 };
		inline constexpr REL::VariantID FadeInPlay{ 353528, 2267075 };
		inline constexpr REL::VariantID FadeOutAndRelease{ 260328, 2267076 };
		inline constexpr REL::VariantID FadeTo{ 446556, 2267074 };
		inline constexpr REL::VariantID GetDuration{ 1192939, 2267062 };
		inline constexpr REL::VariantID IsEnvelopeLoop{ 529498, 2267051 };
		inline constexpr REL::VariantID IsPaused{ 543387, 2267047 };
		inline constexpr REL::VariantID IsPlaying{ 1514207, 2267046 };
		inline constexpr REL::VariantID IsValid{ 1154607, 2267048 };
		inline constexpr REL::VariantID Pause{ 1168427, 2267044 };
		inline constexpr REL::VariantID Play{ 384073, 2267042 };
		inline constexpr REL::VariantID PlayAfter{ 557072, 2267043 };
		inline constexpr REL::VariantID SetFrequency{ 940583, 2267059 };
		inline constexpr REL::VariantID SetFrequencyVariance{ 1552262, 2267060 };
		inline constexpr REL::VariantID SetObjectToFollow{ 1179144, 2267066 };
		inline constexpr REL::VariantID SetOutputModel{ 170407, 2267053 };
		inline constexpr REL::VariantID SetPosition{ 1538508, 2267064 };
		inline constexpr REL::VariantID SetStaticAttenuation{ 581557, 2267061 };
		inline constexpr REL::VariantID Stop{ 1340948, 2267045 };
	}

	namespace BSSpinLock
	{
		namespace BSReadWriteLock
		{
			inline constexpr REL::VariantID lock_read{ 1573164, 2267897 };
			inline constexpr REL::VariantID lock_write{ 336186, 2267898 };
			inline constexpr REL::VariantID try_lock_read{ 1372435, 2267901 };
			inline constexpr REL::VariantID try_lock_write{ 1279453, 2267902 };
		}

		inline constexpr REL::VariantID lock{ 1425657, 2192245 };
	}

	namespace BSStringPool
	{
		namespace Entry
		{
			inline constexpr REL::VariantID Release{ 1204430, 2268720 };
		}

		inline constexpr REL::VariantID GetEntry_char{ 507142, 2268729 };
		inline constexpr REL::VariantID GetEntry_wchar{ 345043, 2268730 };
	}

	namespace BSStringT
	{
		inline constexpr REL::VariantID Set{ 407804, 2189084, 4471693 };
	}

	namespace BSSubIndexTriShape
	{
		inline constexpr REL::VariantID Ctor{ 1068780, 2275989 };
	}

	namespace BSSystemFile
	{
		inline constexpr REL::VariantID DoOpen{ 165043, 2268775 };
	}

	namespace BSSystemFileStreamer
	{
		inline constexpr REL::VariantID GetEntry{ 1308512, 2268844 };  // NG/AE inline it into Streamer::RequestAt
		inline constexpr REL::VariantID Signal{ 1450714, 2268796 };
		inline constexpr REL::VariantID UncacheAll{ 40925, 2268797 };
	}

	namespace BSTArray
	{
		inline constexpr REL::VariantID SetSize_CachedRaycastData{ 1185655, 2214385 };
	}

	namespace BSTempEffectDebris
	{
		inline constexpr REL::VariantID ctor{ 1075623, 2212059 };
	}

	namespace BSTempEffectGeometryDecal
	{
		inline constexpr REL::VariantID Ctor{ 907593, 2212074 };
		inline constexpr REL::VariantID DecalProjection{ 825090, 2212077 };
		inline constexpr REL::VariantID SkinningCS{ 1104765, 2212076 };
	}

	namespace BSTempEffectWeaponBlood
	{
		inline constexpr REL::VariantID ClearEffectForWeapon{ 718866, 2212158 };
	}

	namespace BSTEvent
	{
		namespace BSTGlobalEvent
		{
			inline constexpr REL::VariantID Singleton{ 1424022, 2688814, 4796078 };
		}
	}

	namespace BSTextureDB
	{
		inline constexpr REL::VariantID Request{ 721878, 2274874 };  // path overload
		inline constexpr REL::VariantID GetTextureFromHandle{ 937036, 2274892 };

		namespace RHandleType
		{
			inline constexpr REL::VariantID Assign{ 1452325, 2274911 };
		}
	}

	namespace BSTextureStreamer
	{
		namespace Manager
		{
			inline constexpr REL::VariantID LoadChunks{ 979945, 2275550 };
			inline constexpr REL::VariantID DecompressStreamedLoad{ 1296411, 0 };  // Inlined in NG/AE into ThreadProc
			inline constexpr REL::VariantID ProcessEvent{ 1388147, 2275558 };
			inline constexpr REL::VariantID StartStreamingChunks{ 844246, 2275576 };
			inline constexpr REL::VariantID ThreadProc{ 989173, 2275577 };
		}
	}

	namespace BSThreadEvent
	{
		inline constexpr REL::VariantID InitSDM{ 1425097, 2268180 };
		inline constexpr REL::VariantID Source{ 781637, 2703221 };
	}

	namespace BSTimer
	{
		inline constexpr REL::VariantID Singleton{ 1256126, 2703179 };
		inline constexpr REL::VariantID QGameDeltaTime{ 112550, 2703181 };
		inline constexpr REL::VariantID QGlobalTimeMultiplier{ 365546, 2666307 };
		inline constexpr REL::VariantID QGlobalTimeMultiplierTarget{ 1266509, 2666308 };
		inline constexpr REL::VariantID SetGlobalTimeMultiplier{ 1419977, 2267970 };
		inline constexpr REL::VariantID RealTimeDelta{ 1013228, 2703182 };
		inline constexpr REL::VariantID Update{ 462873, 2267969 };
	}

	namespace BSTSmallIndexScatterTable
	{
		inline constexpr REL::VariantID BaseInsert{ 1541972, 2269374 };
		inline constexpr REL::VariantID Resize{ 91377, 2269427 };
	}

	namespace BSTSmallIndexScatterTableUtil
	{
		inline constexpr REL::VariantID NewTable{ 908309, 2268030 };
	}

	namespace BSTSmartPointer
	{
		inline constexpr REL::VariantID Assign_BSResourceStream{ 933944, 2192397 };
	}

	namespace BSUIMessageData
	{
		inline constexpr REL::VariantID SendUIBoolMessage{ 1388308, 2284981 };
		inline constexpr REL::VariantID SendUIStringMessage{ 1270833, 2284977 };
		inline constexpr REL::VariantID SendUIPtrMessage{ 1374542, 2284982 };
		inline constexpr REL::VariantID SendUIStringUIntMessage{ 99795, 2284979 };
	}

	namespace BSUtilityShader
	{
		inline constexpr REL::VariantID SetupTechnique{ 194247, 2319074 };
		inline constexpr REL::VariantID CreateCommandBuffer{ 768994, 2319078 };
		inline constexpr REL::VariantID Singleton{ 562442, 2713259 };
		inline constexpr REL::VariantID SetupGeometry{ 961327, 2319077 };
	}

	namespace BSUtilities
	{
		inline constexpr REL::VariantID ConvertFloatToHalf{ 1085643, 2212098 };
		inline constexpr REL::VariantID ConvertHalfToFloat{ 1502141, 2195843 };
		inline constexpr REL::VariantID GetObjectByName{ 843650, 2274841 };
		inline constexpr REL::VariantID GetFlattenedBoneTree{ 1539401, 2274858 };
		inline constexpr REL::VariantID ConvertFloatToHalf__void{ 1317445, 2274851 };
		inline constexpr REL::VariantID ConvertHalfToFloat__void{ 174313, 2274852 };
	}

	namespace BSVisit
	{
		inline constexpr REL::VariantID TraverseScenegraphAVObjects_DoAddDecal{ 122910, 2193686 };
	}

	namespace BSXAudio2Audio
	{
		inline constexpr REL::VariantID Singleton{ 1345596, 2703146 };
		inline constexpr REL::VariantID MonitorLock{ 1000104, 2703125 };
		inline constexpr REL::VariantID ActiveMonitors{ 65846, 2666254 };
		inline constexpr REL::VariantID InactiveMonitors{ 850059, 2666257 };
	}

	namespace BSXAudio2DataSrc
	{
		inline constexpr REL::VariantID DoQueuedSyncOpen{ 363610, 2267597 };
		inline constexpr REL::VariantID DoTestAsyncOpenReady{ 1079185, 2267599 };
	}

	namespace BSXAudio2GameSound
	{
		inline constexpr REL::VariantID SetupDefaultOutputMatrices{ 30463, 2267668 };
		inline constexpr REL::VariantID FreeDefaultOutputMatrices{ 614973, 2267669 };
	}

	namespace BSXAudio2Graph
	{
		inline constexpr REL::VariantID Singleton{ 1219921, 2703127 };
		inline constexpr REL::VariantID Ctor{ 799447, 2267547 };
		inline constexpr REL::VariantID Dtor{ 796497, 2267573 };
		inline constexpr REL::VariantID OnProcessingPassEnd{ 351273, 2267567 };
	}

	namespace Calendar
	{
		inline constexpr REL::VariantID Singleton{ 1444952, 2689092, 4796378 };
		inline constexpr REL::VariantID GetDaysPassed{ 1209930, 2228563 };
	}

	namespace CanDisplayNextHUDMessage
	{
		inline constexpr REL::VariantID GetEventSource{ 344866, 2695041, 4802332 };
	}

	namespace CellAttachDetachEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 862142, 2192250 };
	}

	namespace ColorUpdateEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1226590, 2695540, 4802831 };
	}

	namespace CombatAIFormulas
	{
		inline constexpr REL::VariantID CalcGroupOffensiveMult{ 1468495, 2248134 };
		inline constexpr REL::VariantID CalcModifiedOffensiveMult{ 1043255, 2248131 };
	}

	namespace CombatBehaviorFindObject
	{
		inline constexpr REL::VariantID EvaluateArmor{ 1333384, 2241004 };
	}

	namespace CombatFormulas
	{
		inline constexpr REL::VariantID GetWeaponDisplayAccuracy{ 1137654, 2209049 };
		inline constexpr REL::VariantID GetWeaponDisplayDamage{ 1431014, 2209046 };
		inline constexpr REL::VariantID GetWeaponDisplayRange{ 1324037, 2209047 };
		inline constexpr REL::VariantID GetWeaponDisplayRateOfFire{ 1403591, 2209048 };
		inline constexpr REL::VariantID CalcTargetedLimbDamage{ 1530751, 2209033 };
		inline constexpr REL::VariantID CalcWeaponDamage{ 651643, 2209001 };
		inline constexpr REL::VariantID GetNumCrippledAttackConditions{ 170270, 2209041 };
		inline constexpr REL::VariantID CalcScopeSteadyActionPointDrain{ 380926, 2209045 };
		inline constexpr REL::VariantID CalcResistedPercentage{ 420470, 2209007 };
	}

	namespace CombatManager
	{
		inline constexpr REL::VariantID ShouldPlayCombatMusic{ 1280640, 2240017 };
	}

	namespace CombatUtilities
	{
		inline constexpr REL::VariantID CalculateProjectileLOS1{ 798616, 2240617 };
		inline constexpr REL::VariantID CalculateProjectileLOS2{ 55339, 2240616 };
		inline constexpr REL::VariantID CalculateProjectileTrajectory{ 1575156, 2240611 };
		inline constexpr REL::VariantID FindValidNavmeshLocation{ 783474, 2240643 };
		inline constexpr REL::VariantID WorldGravity{ 1378547, 2700340 };
		inline constexpr REL::VariantID IsActorUsingMelee{ 858050, 2240626 };
		inline constexpr REL::VariantID IsActorUsingUnarmed{ 1483696, 2240625 };
	}

	namespace ComparisonQualifiers
	{
		inline constexpr REL::VariantID ContainerQualifier{ 883895, 2190674 };
		inline constexpr REL::VariantID UIQualifier{ 179412, 2190675 };
	}

	namespace Console
	{
		inline constexpr REL::VariantID ExecuteCommand{ 1061864, 2248537 };
		inline constexpr REL::VariantID RunQueuedCommands{ 675475, 2248538 };
		inline constexpr REL::VariantID GetCurrentPickIndex{ 1407033, 2701382 };
		inline constexpr REL::VariantID GetPickRef{ 170742, 2701395 };
		inline constexpr REL::VariantID GetPickRefs{ 875116, 2701391 };
		inline constexpr REL::VariantID SetCurrentPickREFR{ 79066, 2248551 };
		inline constexpr REL::VariantID DisplayRef{ 1107782, 2248550 };
		inline constexpr REL::VariantID Call{ 809819, 2248536 };
	}

	namespace ConsoleLog
	{
		inline constexpr REL::VariantID Singleton{ 689441, 2690148, 4797437 };
		inline constexpr REL::VariantID AddString{ 764, 2248593 };
		inline constexpr REL::VariantID Print{ 799546, 2248592 };
	}

	namespace ContainerMenu
	{
		inline constexpr REL::VariantID TakeAllItems{ 1323703, 2248619 };
	}

	namespace ContainerMenuBase
	{
		namespace ItemSorter
		{
			inline constexpr REL::VariantID IncrementSort{ 1307263, 2222848 };
		}
	}

	namespace ControlMap
	{
		inline constexpr REL::VariantID Singleton{ 325206, 2692014, 4799307 };
		inline constexpr REL::VariantID PopInputContext{ 74587, 2268336 };
		inline constexpr REL::VariantID PushInputContext{ 1404410, 2268335 };
		inline constexpr REL::VariantID RemapButton{ 11351, 2268330 };
		inline constexpr REL::VariantID SaveRemappings{ 1141541, 2268331 };
		inline constexpr REL::VariantID SetTextEntryMode{ 1270079, 2268339, 4491359 };
		inline constexpr REL::VariantID MapToUserEvent{ 647956, 2268334 };
	}

	namespace CurrentRadiationSourceCount
	{
		inline constexpr REL::VariantID GetEventSource{ 696410, 2696196, 4803487 };
	}

	namespace DEFAULT_OBJECT_DATA
	{
		inline constexpr REL::VariantID GetDefaultObjectData{ 838886 };  // Same
	}

	namespace DialogueCameraState
	{
		inline constexpr REL::VariantID UpdateActorsAndAction{ 24497, 2214898 };
	}

	namespace DialogueMenuUtils
	{
		inline constexpr REL::VariantID OpenMenu{ 1562703, 2249658 };
		inline constexpr REL::VariantID CloseMenu{ 764651, 2249659 };
		inline constexpr REL::VariantID ShowButtons{ 191452, 2249663 };
		inline constexpr REL::VariantID ShowSpeechChallengeAnim{ 868159, 2249665 };
	}

	namespace DoBeforeNewOrLoadCompletedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 787908, 2695542, 4802833 };
	}

	namespace DrawWorld
	{
		inline constexpr REL::VariantID QGeometryListCullingProcess{ 1302830, 2318325 };

		inline constexpr REL::VariantID SetDoTiledLighting{ 716351, 2318370 };
		inline constexpr REL::VariantID SetGodraySettings{ 822998, 2318367 };
		inline constexpr REL::VariantID LightUpdate{ 102390, 2318287 };
		inline constexpr REL::VariantID MainAccum{ 718911, 2318292 };
		inline constexpr REL::VariantID BuildSceneLists{ 1138818, 2318289 };
		inline constexpr REL::VariantID Begin{ 502840, 2318286 };
		inline constexpr REL::VariantID Render_UI{ 587723, 2318322 };
		// OG callers go through this jmp thunk; NG/AE call Render_UI directly.
		inline constexpr REL::VariantID Render_UICallee{ 1130087, 2318322 };
		inline constexpr REL::VariantID Render_PreUI{ 984743, 2318321 };
		inline constexpr REL::VariantID Forward{ 656535, 2318315 };
		inline constexpr REL::VariantID ForwardAlphaImpl{ 338205, 0 };  // Inlined in NG/AE Forward
		inline constexpr REL::VariantID DeferredPrePass{ 56596, 2318301 };
		inline constexpr REL::VariantID DeferredDecals{ 631771, 2318311 };
		inline constexpr REL::VariantID DeferredLightsImpl{ 1108521, 2318312 };
		inline constexpr REL::VariantID DeferredComposite{ 728427, 2318313 };
		inline constexpr REL::VariantID ImagespaceSAO{ 39691, 2318306 };
		inline constexpr REL::VariantID QTiledLighting{ 1154650, 2318371 };
		inline constexpr REL::VariantID SetUpdateWaterFunc{ 570869, 2318355 };
		inline constexpr REL::VariantID SetInterface3DRenderFunc{ 304631, 2318358 };
		inline constexpr REL::VariantID SetCompanionLocalMapRenderFunc{ 1182240, 2318360 };
		inline constexpr REL::VariantID Move1stPersonToOrigin{ 76526, 2318293 };
		inline constexpr REL::VariantID EndOfFrameImagespaceEffectsEnabled{ 1327954, 2677855, 4784523 };
		inline constexpr REL::VariantID FrozenFrameCached{ 92080, 2698041 };
		inline constexpr REL::VariantID FirstPersonCamera{ 380177, 2712915 };
		inline constexpr REL::VariantID WorldAccum{ 1211381, 2712931 };
		inline constexpr REL::VariantID FocusAdmittedCount{ 174862, 2712863 };
		inline constexpr REL::VariantID RefractionTargetInitialized{ 1192956, 2713323 };
		inline constexpr REL::VariantID End{ 200894, 2318320 };
		inline constexpr REL::VariantID DoUmbraQuery{ 1264353, 2318291 };
		inline constexpr REL::VariantID Imagespace{ 587723, 2318318 };
		inline constexpr REL::VariantID MainRenderSetup{ 339369, 2318298 };
		inline constexpr REL::VariantID NotifyDoneRendering{ 414547, 2318317 };
		inline constexpr REL::VariantID RenderDeferredDecals{ 223495, 2318310 };
		inline constexpr REL::VariantID Camera{ 1444212, 2712877 };
		inline constexpr REL::VariantID GeometryListCullingProcess{ 865470, 2712909 };
		inline constexpr REL::VariantID cameraNear{ 57985, 2712882 };
		inline constexpr REL::VariantID focusShadowBudget{ 1537643, 2712861 };
		inline constexpr REL::VariantID focusWrapperArray{ 1318040, 2712860 };
		inline constexpr REL::VariantID kCullingGroup{ 1117782, 2677980, 4784648 };
		inline constexpr REL::VariantID mainDirectionalShadowEnabled{ 241042, 2677961, 4784629 };
		inline constexpr REL::VariantID visibilityCamera{ 81406, 2712878 };
	}

	namespace DynamicNavmesh
	{
		inline constexpr REL::VariantID ForceUpdate{ 854653, 2301428 };
		inline constexpr REL::VariantID Singleton{ 908540, 2690147, 4797436 };
	}

	namespace EffectItem
	{
		inline constexpr REL::VariantID Ctor{ 1219158, 2189591 };
		inline constexpr REL::VariantID GetDescription{ 949839, 2189612 };
		inline constexpr REL::VariantID RecalculateRawCost{ 1202255, 2189613 };
		inline constexpr REL::VariantID SetArea{ 1415883, 2189603 };
		inline constexpr REL::VariantID SetDuration{ 884031, 2189605 };
		inline constexpr REL::VariantID SetMagnitude{ 365771, 2189601 };
	}

	namespace EquippedWeaponData
	{
		inline constexpr REL::VariantID SetupFireSounds{ 1468462, 2232275 };
	}

	namespace ExamineMenu
	{
		inline constexpr REL::VariantID BuildWeaponScrappingArray{ 646841, 2223077 };
		inline constexpr REL::VariantID GetSelectedIndex{ 776503, 2223022 };
		inline constexpr REL::VariantID ShowConfirmMenu{ 443081, 2223081 };
		inline constexpr REL::VariantID ConsumeSelectedItems{ 686586, 2223052 };
		inline constexpr REL::VariantID BuildConfirmed{ 1396668, 2223013 };
		inline constexpr REL::VariantID GetBuildConfirmQuestion{ 1360189, 2223057 };
	}

	namespace Explosion
	{
		inline constexpr REL::VariantID GetActorOwner{ 551996, 2236659 };
		inline constexpr REL::VariantID GetDamage{ 1270292, 2236658 };
		inline constexpr REL::VariantID ProcessTargets{ 1146379, 2236664 };
	}

	namespace ExteriorCellSingleton
	{
		inline constexpr REL::VariantID Singleton{ 128691, 2689084, 4796370 };
	}

	namespace ExtraDataList
	{
		inline constexpr REL::VariantID CreateInstanceData{ 1280130, 2190185 };
		inline constexpr REL::VariantID GetEncounterZone{ 1520699, 2190356 };
		inline constexpr REL::VariantID GetLocation{ 270059, 2190358 };
		inline constexpr REL::VariantID RemovePlayerCrimeListExtra{ 280860, 2190460 };
		inline constexpr REL::VariantID GetLegendaryMod{ 178075, 2190180 };
		inline constexpr REL::VariantID SetBendableSplineInfo{ 894306, 2190623 };
		inline constexpr REL::VariantID SetDisplayNameFromInstanceData{ 457340, 2190179 };
		inline constexpr REL::VariantID SetOverrideName{ 222303, 2190167 };
		inline constexpr REL::VariantID SetStartingWorldOrCell{ 603621, 2190506 };
		inline constexpr REL::VariantID GetHealthPerc{ 196530, 2190226 };
		inline constexpr REL::VariantID GetHealth{ 289351, 2190225 };
		inline constexpr REL::VariantID GetInstanceData{ 1345655, 2190186 };
		inline constexpr REL::VariantID SetHealthPerc{ 1208294, 2190124 };
		inline constexpr REL::VariantID ClearFavorite{ 254434, 2190191 };
		inline constexpr REL::VariantID IsFavorite{ 786568, 2190189 };
		inline constexpr REL::VariantID IsDamaged{ 116730, 2190224 };
		inline constexpr REL::VariantID IsItemBroken{ 382709, 2190223 };
		inline constexpr REL::VariantID CompareList{ 585876, 2190098 };
		inline constexpr REL::VariantID SetFavorite{ 534268, 2190188 };
		inline constexpr REL::VariantID GetPrimitive{ 1271508, 2190427 };
		inline constexpr REL::VariantID Ctor{ 1329859, 2190088 };
		inline constexpr REL::VariantID CopyList{ 561304, 2190094 };
		inline constexpr REL::VariantID SetCount{ 1460465, 2190125 };
		inline constexpr REL::VariantID SetUniqueID{ 459599, 2190549 };
	}

	namespace ExtraTextDisplayData
	{
		inline constexpr REL::VariantID GetDisplayName{ 1523343, 2191318 };
	}

	namespace FavoritesManager
	{
		inline constexpr REL::VariantID Singleton{ 198281, 2694399, 4801690 };
		inline constexpr REL::VariantID IsComponentFavorite{ 352046, 2248752 };
		inline constexpr REL::VariantID ToggleComponentFavorite{ 1084401, 2248750 };
		inline constexpr REL::VariantID UseQuickkeyItem{ 303130, 2248744 };
		inline constexpr REL::VariantID HandleEvent{ 1049251, 2248740 };
		inline constexpr REL::VariantID ClearCurrentAmmoCount{ 541959, 2248745 };
	}

	namespace FavoritesMenu
	{
		inline constexpr REL::VariantID Call{ 1566377, 2248766 };
	}

	namespace FirstPersonState
	{
		inline constexpr REL::VariantID CalculatePitchOffsetChaseValue{ 1262531, 2248276 };
		inline constexpr REL::VariantID GetGeometryOffset{ 1344794, 2248270 };
		inline constexpr REL::VariantID GetTranslation{ 45357, 2248262 };
	}

	namespace FlatScreenModel
	{
		inline constexpr REL::VariantID Singleton{ 847741, 2694427, 4801718 };
	}

	namespace GameMenuBase
	{
		inline constexpr REL::VariantID SetIsTopButtonBar{ 1367353, 2223204 };
		inline constexpr REL::VariantID OnMenuDisplayStateChanged{ 1274450, 2223205 };
		inline constexpr REL::VariantID CacheShaderFXQuadsForRenderer_Impl{ 863029, 2223200 };
		inline constexpr REL::VariantID TransferCachedShaderFXQuadsForRenderer{ 65166, 2223201 };
		inline constexpr REL::VariantID SetViewportRect{ 1554334, 2223202 };
		inline constexpr REL::VariantID AppendShaderFXInfos{ 583584, 2223203 };
		inline constexpr REL::VariantID SetUpButtonBar{ 531584, 2223197 };
	}

	namespace GamePlayFormulas
	{
		inline constexpr REL::VariantID CanHackGateCheck{ 269668, 2209069 };
		inline constexpr REL::VariantID CanPickLockGateCheck{ 1160841, 2209066 };
		inline constexpr REL::VariantID GetExperienceReward{ 853500, 2209076 };
		inline constexpr REL::VariantID GetLockXPReward{ 880926, 2209070 };
		inline constexpr REL::VariantID CalculateItemHealthDamageBonus{ 612133, 2209087 };
		inline constexpr REL::VariantID CalcSpringingActionPoints{ 1053786, 2209071 };
		inline constexpr REL::VariantID GetSweetSpotAngle{ 293819, 2209082 };
		inline constexpr REL::VariantID GetPartialPickAngle{ 1078228, 2209083 };
		inline constexpr REL::VariantID GetPickBreakSeconds{ 984807, 2209084 };
		inline constexpr REL::VariantID GetHackingWordCount{ 190347, 2209067 };
		inline constexpr REL::VariantID CalculateItemValue{ 960532, 2209074 };
		inline constexpr REL::VariantID GetForceLockChance{ 549534, 2209065 };
	}

	namespace GameScript
	{
		inline constexpr REL::VariantID mem_GlobalVariable_SetValue{ 877727, 2253134 };
		namespace HandlePolicy
		{
			inline constexpr REL::VariantID DropSaveLoadRemapData{ 647657, 2249995 };
			inline constexpr REL::VariantID GetInventoryObjFromHandle{ 66597, 2249989 };
			inline constexpr REL::VariantID UpdatePersistence{ 11020, 2249991 };
			inline constexpr REL::VariantID ShouldAttemptToCleanHandle{ 75715, 2249973 };
		}

		namespace ObjectBindPolicy
		{
			inline constexpr REL::VariantID EndSaveLoad{ 1558837, 2250482 };
			inline constexpr REL::VariantID ObjectNoLongerNeeded{ 1569618, 2250488 };
		}

		namespace GameVM
		{
			inline constexpr REL::VariantID Singleton{ 996227, 2689134, 4796420 };
			inline constexpr REL::VariantID DumpPersistenceInformationToLog{ 1238017, 2251336 };
			inline constexpr REL::VariantID DumpRunningStacksToLog{ 308336, 2251333 };
			inline constexpr REL::VariantID EndSaveLoad{ 17473, 2251329 };
			inline constexpr REL::VariantID ForceFullUpdate{ 438003, 2251307 };
			inline constexpr REL::VariantID Freeze{ 553153, 2251315 };
			inline constexpr REL::VariantID HandleOverflows{ 857394, 2251364 };
			inline constexpr REL::VariantID LoadGame{ 428960, 2251331 };
			// ProcessEvent(PositionPlayerEvent&), the only caller of ForceFullUpdate
			inline constexpr REL::VariantID ProcessPositionPlayerEvent{ 857169, 2251320 };
			inline constexpr REL::VariantID QueuePostRenderCall{ 34412, 2251314 };
			inline constexpr REL::VariantID RegisterForAllGameEvents{ 680454, 2251353 };
			inline constexpr REL::VariantID ReloadScripts{ 371005, 2251339 };
			inline constexpr REL::VariantID SendEventToObjectAndRelated{ 367992, 2251344 };
		}

		namespace TimerEventHandler
		{
			inline constexpr REL::VariantID Singleton{ 1202884, 2692010, 4799303 };
		}

		inline constexpr REL::VariantID LogFormError{ 1081933, 2251028 };
		inline constexpr REL::VariantID BindCObject{ 81787, 2249771 };
	}

	namespace GameUIModel
	{
		inline constexpr REL::VariantID Singleton{ 17419, 2695523, 4802814 };
		inline constexpr REL::VariantID SetGameColors{ 523665, 2220911 };
		inline constexpr REL::VariantID UpdateDataModels{ 1269653, 2220905 };
	}

	namespace GridCellArray
	{
		inline constexpr REL::VariantID Get{ 1330136, 2194566 };
		inline constexpr REL::VariantID PerformQueuedCellAttachDetach{ 833533, 2194587 };
		inline constexpr REL::VariantID UpdateManagedNodesJob{ 871584, 2194589 };
	}

	namespace HitData
	{
		inline constexpr REL::VariantID ApplyDamageTypes{ 15680, 2236861 };
	}

	namespace hkbBehaviorGraph
	{
		inline constexpr REL::VariantID processEventlessGlobalTransitions{ 919820, 2260478 };
	}

	namespace hkbClipGenerator
	{
		inline constexpr REL::VariantID update{ 935260, 2261061 };
	}

	namespace hkContainerHeapAllocator
	{
		inline constexpr REL::VariantID Singleton{ 409811, 2665426 };
	}

	namespace hkDisplaySerializeOStream
	{
		inline constexpr REL::VariantID ctor{ 371904, 2266374 };
	}

	namespace hkHardwareInfo
	{
		inline constexpr REL::VariantID CalcNumHardwareThreads{ 1392261, 2260765 };
	}

	namespace hkIArchive
	{
		inline constexpr REL::VariantID ctor2{};
	}

	namespace hkMemoryRouter
	{
		inline constexpr REL::VariantID tlsSlotID{ 878080, 2787927 };
	}

	namespace hkMonitorStream
	{
		inline constexpr REL::VariantID tlsSlotID{ 1467653, 2702743 };
		inline constexpr REL::VariantID Clear{ 667853, 2257312 };
		inline constexpr REL::VariantID Resize{ 854140, 2257310 };
	}

	namespace hknpCapsuleShape
	{
		inline constexpr REL::VariantID Init{ 647475, 2257217 };
		inline constexpr REL::VariantID CreateCapsuleShape{ 1316723, 2257207 };
	}

	namespace hknpConvexPolytopeShape
	{
		inline constexpr REL::VariantID CreateFromVerticesInternal{ 720930, 2257201 };
	}

	namespace hknpConvexShape
	{
		inline constexpr REL::VariantID CreateFromAabb{ 1144958, 2257125 };
		inline constexpr REL::VariantID CreateFromCylinder{ 39591, 2257126 };
		inline constexpr REL::VariantID CreateFromHalfExtents{ 972150, 2257124 };
		inline constexpr REL::VariantID CreateFromIndexedVertices{ 308779, 2257123 };
		inline constexpr REL::VariantID CreateFromVertices{ 1389383, 2257122 };
	}

	namespace hknpMotionCinfo
	{
		inline constexpr REL::VariantID ctor{ 1248706, 2258369 };
		inline constexpr REL::VariantID InitializeAsKeyFramed{ 1204390, 2258373 };
	}

	namespace hknpPhysicsSystem
	{
		inline constexpr REL::VariantID AddToWorld{ 189542, 2255984 };
		inline constexpr REL::VariantID RemoveFromWorld{ 773481, 2255985 };
	}

	namespace hknpSphereShape
	{
		inline constexpr REL::VariantID CreateSphereShape{ 1116388, 2256377 };
	}

	namespace hknpTriangleShape
	{
		inline constexpr REL::VariantID CreateEmptyTriangleShape{ 1355865, 2256226 };
		inline constexpr REL::VariantID SetVertices{ 1435439, 2256228 };
	}

	namespace hknpBSWorld
	{
		inline constexpr REL::VariantID AccessMotion{ 979298, 2277680 };
		inline constexpr REL::VariantID ActivateBody{ 1259285, 2277677 };
		inline constexpr REL::VariantID SetBodyAngularVelocity{ 1020581, 2277672 };
		inline constexpr REL::VariantID SetBodyKeyframed{ 527037, 2277684 };
		inline constexpr REL::VariantID SetBodyLinearVelocity{ 1552859, 2277671 };
		inline constexpr REL::VariantID SetBodyStatic{ 1058828, 2277683 };
		inline constexpr REL::VariantID SetBodyVelocity{ 1300379, 2277670 };
		inline constexpr REL::VariantID ProcessDeferredCommands{ 425828, 2277667 };
		inline constexpr REL::VariantID markForRead{ 1190448, 2277693 };
		inline constexpr REL::VariantID markForWrite{ 1017544, 2277691 };
	}

	namespace hknpWorld
	{
		inline constexpr REL::VariantID ApplyBodyLinearImpulse{ 654985, 2255620 };
		inline constexpr REL::VariantID CastShape{ 110287, 2256243 };
		inline constexpr REL::VariantID GetBodyLinearVelocity{ 1203631, 2255613 };
		inline constexpr REL::VariantID GetClosestPoints{ 1053489, 2256245 };
		inline constexpr REL::VariantID AddBodies{ 1454855, 2255681 };
		inline constexpr REL::VariantID CreateBody{ 72830, 2255680 };
		inline constexpr REL::VariantID CreateMotion{ 1574333, 2255688 };
		inline constexpr REL::VariantID DisableBodyFlags{ 1506647, 2255636 };
		inline constexpr REL::VariantID EnableBodyFlags{ 987833, 2255635 };
		inline constexpr REL::VariantID GetActionManager{ 1548356, 2255709 };
		inline constexpr REL::VariantID SetBodyCollisionFilterInfo{ 1114792, 2255626 };
		inline constexpr REL::VariantID SetBodyMotion{ 618186, 2255634 };
	}

	namespace hkOArchive
	{
		inline constexpr REL::VariantID ctor2{ 650732, 2259258 };
	}

	namespace hkProcessFactory
	{
		inline constexpr REL::VariantID Singleton{ 111134, 2702978 };
		inline constexpr REL::VariantID CreateProcess{ 1489919, 2263377 };
	}

	namespace hkReferencedObject
	{
		inline constexpr REL::VariantID AddReference{ 866015, 2259213 };
		inline constexpr REL::VariantID RemoveReference{ 1379897, 2195747 };
	}

	namespace hkStringPtr
	{
		inline constexpr REL::VariantID ctor{ 1051944, 2255573 };
	}

	namespace hkVisualDebugger
	{
		inline constexpr REL::VariantID ctor{ 1503084, 2263295 };
		inline constexpr REL::VariantID AddContext{ 136058, 2263313 };
		inline constexpr REL::VariantID AddDefaultProcess{ 926323, 2263302 };
		inline constexpr REL::VariantID Serve{ 1036317, 2263296 };
		inline constexpr REL::VariantID Shutdown{ 156043, 2263300 };
	}

	namespace hkVtableClassRegistry
	{
		inline constexpr REL::VariantID Singleton{ 1281220, 2702926 };
	}

	namespace HolotapeChatterEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 884534, 2201817 };
	}

	namespace HolotapeMenu
	{
		inline constexpr REL::VariantID ShowHolotapeInPipboy{ 217953, 2224028 };
		inline constexpr REL::VariantID ShowHolotapeInTerminal{ 390509, 2224029 };
	}

	namespace HolotapePlayEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 525346, 2201818 };
	}

	namespace HUDExperienceMeter
	{
		inline constexpr REL::VariantID UpdateDisplayObject{ 246555, 2220382 };
	}

	namespace HUDMenu
	{
		inline constexpr REL::VariantID SetHUDColor{ 505571, 2248918 };
	}

	namespace HUDMenuUtils
	{
		inline constexpr REL::VariantID GetGameplayHUDColor{ 34363, 2248840 };
		inline constexpr REL::VariantID GetGameplayHUDBackgroundColor{ 698605, 2248845 };
		inline constexpr REL::VariantID WorldPtToScreenPt3{ 1132313, 2222464 };
	}

	namespace HUDModeEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 683142, 2694697, 4801988 };
	}

	namespace HUDQuickContainerDataModel
	{
		inline constexpr REL::VariantID AddItemRows{ 793418, 2221647 };
	}

	namespace IAnimationGraphManagerHolder
	{
		inline constexpr REL::VariantID SetGraphVariableBool{ 1437197, 2214543 };
		inline constexpr REL::VariantID SetGraphVariableFloat{ 27400, 2214545 };
		inline constexpr REL::VariantID SetGraphVariableInt{ 732926, 2214544 };
		inline constexpr REL::VariantID RevertAnimationGraphManager{ 41382, 2214541 };
	}

	namespace IFormFactory
	{
		inline constexpr REL::VariantID Factories{ 228366, 2689177, 4796464 };
	}

	namespace ImageSpaceEffectFullScreenBlur
	{
		inline constexpr REL::VariantID Disable{ 372489, 2713225 };
		inline constexpr REL::VariantID CameraGate{ 1373642, 2712470 };
		inline constexpr REL::VariantID Dtor{ 1372029, 2318915 };
		inline constexpr REL::VariantID Setup{ 480949, 2318917 };
		inline constexpr REL::VariantID Render{ 557649, 2318918 };
		inline constexpr REL::VariantID UpdateParams{ 968634, 2318919 };
	}

	namespace ImageSpaceEffectGetHit
	{
		inline constexpr REL::VariantID Disable{ 1523708, 2713237 };
		inline constexpr REL::VariantID BlurScale{ 842107, 2713233 };
		inline constexpr REL::VariantID BlurAmount{ 379891, 2713236 };
	}

	namespace ImageSpaceEffectHDR
	{
		inline constexpr REL::VariantID UsePipboyScreenMask{ 405286, 2678029, 4784697 };
		inline constexpr REL::VariantID Render{ 1108214, 2318515 };
		inline constexpr REL::VariantID AdaptedLightTexture{ 601581, 2678030, 4784698 };
		inline constexpr REL::VariantID ForceClearAdaptedLight{ 784964, 2712990 };
		inline constexpr REL::VariantID ResetAdaptedLight{ 1009771, 2712991 };
		inline constexpr REL::VariantID LuminanceParity{ 1460485, 2712992 };
		inline constexpr REL::VariantID UpdateParams{ 732562, 2318517 };
	}

	namespace ImageSpaceEffectPipboyScreen
	{
		inline constexpr REL::VariantID PowerArmorPipboy{ 1065542, 2713203 };
		inline constexpr REL::VariantID Setup{ 496038, 2318904 };
	}

	namespace ImageSpaceEffectRadialBlur
	{
		inline constexpr REL::VariantID Disable{ 1500590, 2713240 };
	}

	namespace ImageSpaceEffectTemporalAA
	{
		inline constexpr REL::VariantID MaskS{ 775377, 2713052 };
		inline constexpr REL::VariantID ResetHistory{ 74875, 2678077, 4784745 };
		inline constexpr REL::VariantID FilterK{ 975433, 2678078, 4784746 };
		inline constexpr REL::VariantID BlendCoefficients{ 293982, 2678079, 4784747 };
		inline constexpr REL::VariantID Render{ 528052, 2318610 };
		inline constexpr REL::VariantID UpdateParams{ 78547, 2318608 };
	}

	namespace ImageSpaceEffectVatsTarget
	{
		inline constexpr REL::VariantID UpdateParams{ 1042583, 2317983 };
	}

	namespace ImageSpaceManager
	{
		inline constexpr REL::VariantID Singleton{ 161743, 2712627 };
		inline constexpr REL::VariantID RenderEffectRange{ 459505, 2316593 };
		inline constexpr REL::VariantID InitEffects{ 889489, 2316625 };
		inline constexpr REL::VariantID RenderEffect{ 1309722, 2316595 };
		inline constexpr REL::VariantID Copy{ 1386071, 2316602 };
		inline constexpr REL::VariantID RenderEffectTexture{ 788799, 2316599 };
		inline constexpr REL::VariantID Gamma{ 1559229, 2316604 };
		inline constexpr REL::VariantID RenderEffect__ImageSpaceEffectPtr_int_int_ImageSpaceEffectParamPtr{ 325252, 2316595 };  // NG/AE resolve to the enum overload
		inline constexpr REL::VariantID RenderEndOfFrameEffects{ 1576016, 2316594 };
		inline constexpr REL::VariantID UpdateDynamicGeometry{ 322222, 2316605 };
	}

	namespace ImageSpaceModifierInstance
	{
		inline constexpr REL::VariantID Stop{ 1471580, 2199897 };
	}

	namespace ImageSpaceModifierInstanceDOF
	{
		inline constexpr REL::VariantID Trigger{ 1158048, 2199922 };
	}

	namespace ImageSpaceModifierInstanceForm
	{
		inline constexpr REL::VariantID Trigger1{ 179769, 2199906 };
		inline constexpr REL::VariantID Trigger2{ 1216312, 2199907 };
		inline constexpr REL::VariantID Stop1{ 217873, 2199909 };
		inline constexpr REL::VariantID Stop2{ 549773, 2199910 };
	}

	namespace ImageSpaceShaderParam
	{
		inline constexpr REL::VariantID SetPixelConstant{ 959652, 2317840 };
		inline constexpr REL::VariantID Dtor{ 893999, 2317836 };
	}

	namespace IMenu
	{
		inline constexpr REL::VariantID ShouldHandleEvent{ 1241790, 2287392 };
		inline constexpr REL::VariantID PassesRenderConditionText{ 937304, 2287379 };
		inline constexpr REL::VariantID OnSetSafeRect{ 964859, 2287375 };
		inline constexpr REL::VariantID ProcessScaleformEvent{ 150211, 2287395 };
		inline constexpr REL::VariantID RefreshPlatform{ 1071829, 2287374 };
		inline constexpr REL::VariantID IsMenuDisplayEnabled{ 1334632, 2287388 };
	}

	namespace IOManager
	{
		inline constexpr REL::VariantID Singleton{ 510460, 2704140 };
		inline constexpr REL::VariantID LoadQueuedPriority{ 1310667, 2275043 };
	}

	namespace Interface3D
	{
		inline constexpr REL::VariantID Create{ 88488, 2222519 };
		inline constexpr REL::VariantID GetByName{ 140387, 2222524 };
		inline constexpr REL::VariantID MainScreen_AddPointLight{ 1335675, 2222531 };
		inline constexpr REL::VariantID MainScreen_AddSpotLight{ 1056093, 2222532 };
		inline constexpr REL::VariantID MainScreen_ClearLights{ 683530, 2222533 };
		inline constexpr REL::VariantID MainScreen_SetScreenAttached3D{ 817727, 2222528 };
		inline constexpr REL::VariantID MainScreen_SetWorldAttached3D{ 724778, 2222529 };
		inline constexpr REL::VariantID Offscreen_AddLight{ 1267198, 2222543 };
		inline constexpr REL::VariantID Offscreen_Clear3D{ 1533262, 2222542 };
		inline constexpr REL::VariantID Offscreen_ClearLights{ 1039253, 2222545 };
		inline constexpr REL::VariantID Offscreen_GetRenderTargetHeight{ 1280897, 2222538 };
		inline constexpr REL::VariantID Offscreen_GetRenderTargetWidth{ 403273, 2222537 };
		inline constexpr REL::VariantID Offscreen_Set3D{ 43983, 2222541 };
		inline constexpr REL::VariantID Offscreen_SetDebugMode{ 1277879, 2222549 };
		inline constexpr REL::VariantID Offscreen_SetDirectionalLight{ 987144, 2222544 };
		inline constexpr REL::VariantID Enable{ 326895, 2222522 };
		inline constexpr REL::VariantID Disable{ 938370, 2222523 };
		inline constexpr REL::VariantID DisableAll{ 1470633, 2222521 };
		inline constexpr REL::VariantID Release{ 74749, 2222520 };
		inline constexpr REL::VariantID SetViewport{ 825410, 2222552 };
		inline constexpr REL::VariantID RenderPrepassesAndMenus{ 1189309, 2222566 };

		namespace Renderer
		{
			inline constexpr REL::VariantID RenderPostAA{ 386550, 2222551 };
			inline constexpr REL::VariantID DrawModel{ 917134, 2222570 };
			inline constexpr REL::VariantID DrawPostFX{ 878870, 2222569 };
		}
	}

	namespace Inventory3DManager
	{
		inline constexpr REL::VariantID Begin3D{ 662659, 2249084 };
		inline constexpr REL::VariantID ClearModel{ 63218, 2249113 };
		inline constexpr REL::VariantID DisableRendering{ 255893, 2249099 };
		inline constexpr REL::VariantID Display{ 475804, 2249085 };
		inline constexpr REL::VariantID EnableRendering{ 176578, 2249098 };
		inline constexpr REL::VariantID End3D{ 1512675, 2249086 };
		inline constexpr REL::VariantID LoadInventoryItem{ 75489, 2249088 };
		inline constexpr REL::VariantID SetModelScale{ 1319701, 2249097 };
		inline constexpr REL::VariantID SetModelScreenPosition{ 2967, 2249096 };
	}

	namespace InventoryItemDisplayData
	{
		inline constexpr REL::VariantID ctor{ 679373, 2222612 };
	}

	namespace InventoryUserUIUtils
	{
		inline constexpr REL::VariantID AddItemCardInfoEntry{ 489521, 2222648 };
		inline constexpr REL::VariantID PopulateItemCardInfo_Helper{ 475551, 2222625 };
	}

	namespace ItemCrafted
	{
		inline constexpr REL::VariantID NotifyOfItemCrafted{ 788895, 2232809 };
		inline constexpr REL::VariantID RegisterSink{ 1320496, 2232807 };
		inline constexpr REL::VariantID UnregisterSink{ 1054567, 2232808 };
	}

	namespace JetpackEffect
	{
		inline constexpr REL::VariantID JetpackStop{ 446875, 2226250 };
	}

	namespace JobListManager
	{
		// Per-frame job list thread count; OG is a lazily initialized static
		inline constexpr REL::VariantID ListThreadCount{ 212659, 2664028 };
		inline constexpr REL::VariantID VMRenderSafe{ 852745, 2227571 };
		inline constexpr REL::VariantID CheckState{ 364995, 2227535 };
		inline constexpr REL::VariantID StartThreads{ 1056029, 2227537 };
		inline constexpr REL::VariantID WaitForThreads{ 790315, 2227538 };
		inline constexpr REL::VariantID TESAnimations{ 109842, 2227557 };
		inline constexpr REL::VariantID Garbage{ 386466, 2718065 };
		inline constexpr REL::VariantID IO{ 773556, 2227569 };
		inline constexpr REL::VariantID NonRendersafeAI{ 691099, 2227597 };
		inline constexpr REL::VariantID ResetDynamicJobLists{ 262742, 2227610 };
		inline constexpr REL::VariantID pJobListA{ 39562, 2697720 };
	}

	namespace JobListManager::ServingThread
	{
		inline constexpr REL::VariantID ThreadProc{ 1166392, 2227631 };
	}

	namespace LevelIncrease
	{
		inline constexpr REL::VariantID GetEventSource{ 349120, 2233736 };
	}

	namespace LevelUpMenu
	{
		inline constexpr REL::VariantID ZoomGrid{ 1349441, 2223308 };
	}

	namespace LoadingMenu
	{
		inline constexpr REL::VariantID StartTestingLoadMenu{ 933696, 2249224 };
		inline constexpr REL::VariantID PopulateLoadScreens{ 316170, 2249232 };
		inline constexpr REL::VariantID CollectLoadScreens{ 259735, 2249240 };  // OG never calls it; hooks fire on NG/AE only
		inline constexpr REL::VariantID ProcessMessage{ 991513, 2249217 };
		inline constexpr REL::VariantID Render{ 135719, 2249225 };
	}

	namespace LocalMapRenderer
	{
		inline constexpr REL::VariantID Render{ 213532, 2194685 };
		inline constexpr REL::VariantID FogOfWarEnabled{ 819616, 2661507 };
	}

	namespace LockpickingMenu
	{
		inline constexpr REL::VariantID OpenLockpickingMenu{ 129892, 2249263 };
		inline constexpr REL::VariantID SendLockInfoToMenu{ 1256681, 2249267 };
		inline constexpr REL::VariantID DamageLockpick{ 1118991, 2249275 };
	}

	namespace LocksPicked
	{
		inline constexpr REL::VariantID GetEventSource{ 594991, 2249292 };
	}

	namespace LooksMenu
	{
		inline constexpr REL::VariantID LoadCharacterParameters{ 513878, 2223356 };
	}

	namespace MagicCaster
	{
		inline constexpr REL::VariantID Cast{ 1558908, 2226296 };
	}

	namespace MagicTarget
	{
		inline constexpr REL::VariantID IsTakingHealthDamageFromActiveEffect{ 999442, 2226397 };
		inline constexpr REL::VariantID IsTakingRadDamageFromActiveEffect{ 1079111, 2226398 };
	}

	namespace MagicItem
	{
		inline constexpr REL::VariantID CurrentLoadEffect{ 902242, 2688964, 4796254 };  // CTDA chunks attach to this item
		inline constexpr REL::VariantID Load{ 0, 2189827 };                             // OG calls LoadEffectItemList instead of inlining it
		inline constexpr REL::VariantID LoadEffectItemList{ 282300, 2189830 };
	}

	namespace Main
	{
		inline constexpr REL::VariantID Singleton{ 756304, 2698043 };
		inline constexpr REL::VariantID InitGameData{ 407290, 2229085 };
		inline constexpr REL::VariantID InitGameDataThreadProc{ 1085735, 2229111 };
		inline constexpr REL::VariantID CreatePlayerCharacter{ 1142639, 2229084 };
		inline constexpr REL::VariantID InitStartUpArchive{ 1205595, 0 };  // Inlined in NG/AE StartUp
		inline constexpr REL::VariantID WorldRootCamera{ 384264, 2228956 };
		inline constexpr REL::VariantID WorldRootNode{ 569647, 2698065 };
		inline constexpr REL::VariantID QGameSystemsShouldUpdate{ 779552, 2698031 };
		inline constexpr REL::VariantID QGameDataLoaded{ 1004331, 2698032 };
		inline constexpr REL::VariantID SetCameraFOV{ 1348813, 2228973 };
		inline constexpr REL::VariantID LandLODRoot{ 1208715, 2698035 };
		inline constexpr REL::VariantID ObjectLODRoot{ 1115209, 2698036 };
		inline constexpr REL::VariantID OnIdle{ 633524, 2228917 };

		inline constexpr REL::VariantID OnIdle_MultiBoundCulling{ 1013897, 2228923 };

		inline constexpr REL::VariantID Run{ 1125396, 2718225, 4484191 };
		inline constexpr REL::VariantID Run_WindowsMessageLoop{ 847266, 2228915 };
		inline constexpr REL::VariantID Swap{ 1075087, 2228913 };
		inline constexpr REL::VariantID OnIdle_UpdatePlayer{ 1318162, 2228929 };
		inline constexpr REL::VariantID OnIdle_UpdateVegetationCollisions{ 876338, 2228934 };
		inline constexpr REL::VariantID PerformGameReset{ 124452, 2228945 };
		inline constexpr REL::VariantID StartUp{ 665510, 2228907 };
		inline constexpr REL::VariantID Shutdown{ 234348, 2228909 };
		inline constexpr REL::VariantID GetCanLoad{ 1130242, 2228953 };
		inline constexpr REL::VariantID DrawWorld_And_UI{ 408683, 2228969 };
		inline constexpr REL::VariantID DrawGamePause{ 572620, 2228977 };
		inline constexpr REL::VariantID RunCameraPath{ 635170, 2228936 };
		inline constexpr REL::VariantID SetActive{ 836908, 2228955, 4484198 };
		inline constexpr REL::VariantID SceneComplexCount{ 1460914, 2698034 };
		inline constexpr REL::VariantID OnIdle_PollControls{ 1065935, 2228927 };
		inline constexpr REL::VariantID UpdateNonRenderSafeAITasks{ 338354, 2228937 };
		inline constexpr REL::VariantID IsRoomVisible{ 1393094, 2228962 };
		inline constexpr REL::VariantID DrawWorld_PreRender{ 378257, 2228974 };
		inline constexpr REL::VariantID HandlePlayerWaitSleep{ 1357884, 2228947 };
		inline constexpr REL::VariantID OnIdle_AI{ 1293756, 2228921 };
		inline constexpr REL::VariantID OnIdle_TreeUpdate{ 682707, 2228920 };
		inline constexpr REL::VariantID OnIdle_UpdateImageSpace{ 1169995, 2228932 };
		inline constexpr REL::VariantID OnIdle_UpdateTimer{ 1252654, 2228926 };
		inline constexpr REL::VariantID UpdateSky{ 586224, 2228931 };
	}

	namespace MapMarkerData
	{
		inline constexpr REL::VariantID GetLocationName{ 50980, 2191791 };
	}

	namespace MemoryManager
	{
		namespace AutoScrapBuffer
		{
			inline constexpr REL::VariantID ctor{ 1571567, 2267865 };
			inline constexpr REL::VariantID ctor2{ 1305199, 2267866 };
			inline constexpr REL::VariantID dtor{ 68625, 2267867 };
		}

		inline constexpr REL::VariantID Singleton{ 343176, 2193197, 4471522 };
		inline constexpr REL::VariantID Allocate{ 652767, 2267872 };
		inline constexpr REL::VariantID Deallocate{ 1582181, 2267874 };
		inline constexpr REL::VariantID GetThreadScrapHeap{ 1495205, 2267850 };
		inline constexpr REL::VariantID Reallocate{ 1502917, 2267873 };
		inline constexpr REL::VariantID RegisterMemoryManager{ 453212, 2228356 };
		inline constexpr REL::VariantID Size{ 1453698, 2267858 };
		inline constexpr REL::VariantID SpecifyMemoryLayout{ 433356, 2228360 };
		inline constexpr REL::VariantID UpdateInitState{ 597736, 2267875 };
		inline constexpr REL::VariantID CreatePoolStore{ 1557709, 2267868 };
		inline constexpr REL::VariantID FlagsMemoryManager{ 1570354, 2688723, 4807763 };
	}

	namespace MenuControls
	{
		inline constexpr REL::VariantID ForcePauseGame{ 1307560, 2249384 };
		inline constexpr REL::VariantID ForceResumeGame{ 668856, 2249385 };
		inline constexpr REL::VariantID RegisterHandler{ 827678, 2249387 };
		inline constexpr REL::VariantID RegisterHandlers{ 548136, 2249389 };
		inline constexpr REL::VariantID Singleton{ 520890, 2689089, 4796375 };
		inline constexpr REL::VariantID UnregisterHandler{ 734727, 2249388 };
		inline constexpr REL::VariantID IsScreenshotQueued{ 257450, 2249381 };
	}

	namespace MenuCursor
	{
		inline constexpr REL::VariantID Singleton{ 695696, 2696546, 4803837 };
		inline constexpr REL::VariantID CenterCursor{ 1107298, 2287473 };
		inline constexpr REL::VariantID RegisterCursor{ 1318193, 2287485 };
		inline constexpr REL::VariantID SetCursorConstraintsRaw{ 907092, 2287480 };
		inline constexpr REL::VariantID UnregisterCursor{ 1225249, 2287486 };
		inline constexpr REL::VariantID PipboyConstraintTLX{ 280077 };
		inline constexpr REL::VariantID PipboyConstraintTLY{ 938173 };
		inline constexpr REL::VariantID PipboyConstraintWidth{ 13663 };
		inline constexpr REL::VariantID PipboyConstraintHeight{ 672503 };
		inline constexpr REL::VariantID PipboyConstraintTLX_PowerArmor{ 1330184 };
		inline constexpr REL::VariantID PipboyConstraintTLY_PowerArmor{ 406096 };
		inline constexpr REL::VariantID PipboyConstraintWidth_PowerArmor{ 1064265 };
		inline constexpr REL::VariantID PipboyConstraintHeight_PowerArmor{ 140195 };
		inline constexpr REL::VariantID SetCursorPos{ 865628, 2287488 };
	}

	namespace MenuTopicManager
	{
		inline constexpr REL::VariantID Singleton{ 1391114, 2688800, 4796064 };
	}

	namespace MessageBoxMenu
	{
		inline constexpr REL::VariantID ShowMessage{ 442479, 2249469 };
	}

	namespace MessageMenuManager
	{
		inline constexpr REL::VariantID Singleton{ 959572, 2689087, 4796373 };
		inline constexpr REL::VariantID Create{ 89563, 2249456 };
		inline constexpr REL::VariantID QueueMessage{ 1191794, 2249457 };
	}

	namespace MissileProjectile
	{
		inline constexpr REL::VariantID UpdateImpl{ 1470408, 2236880 };
	}

	namespace ModelLoader
	{
		inline constexpr REL::VariantID Singleton{ 1349853, 2688870, 4796161 };
	}

	namespace Moon
	{
		inline constexpr REL::VariantID Init{ 114988, 2208804 };
		inline constexpr REL::VariantID Update{ 4410, 2208806 };
	}

	namespace MovementControllerNPC
	{
		inline constexpr REL::VariantID QueryInterface{ 1132418, 2301643, 2301643 };
	}

	namespace MovementPlannerAgentWarp
	{
		inline constexpr REL::VariantID Init{ 1403049, 2234683 };
	}

	namespace Movie
	{
		inline constexpr REL::VariantID OpenBink{ 1435418, 2300583 };
		inline constexpr REL::VariantID LoadBink{ 1235476, 2300584 };
		inline constexpr REL::VariantID Update{ 783050, 2300585 };
		inline constexpr REL::VariantID Stop{ 221791, 2300548 };
	}

	namespace MoviePlayer
	{
		inline constexpr REL::VariantID Singleton{ 1429717, 2710691 };
		inline constexpr REL::VariantID VertexShader{ 67091, 2710692 };
		inline constexpr REL::VariantID PixelShader{ 286285, 2710693 };
		inline constexpr REL::VariantID VertexShaderData{ 571231, 2384579 };  // DXBC, 0x27C bytes
		inline constexpr REL::VariantID PixelShaderData{ 716718, 2384580 };   // DXBC, 0x2B8 bytes
		inline constexpr REL::VariantID CreateShaders{ 527640, 0 };           // Inlined in NG/AE
		inline constexpr REL::VariantID Play{ 1044086, 2300558 };
		inline constexpr REL::VariantID PlayBackground{ 59594, 2300559 };
		inline constexpr REL::VariantID Update{ 830178, 2300560 };
		inline constexpr REL::VariantID Stop{ 1082359, 2300561 };
		inline constexpr REL::VariantID RequestStop{ 1480257, 2300565 };
	}

	namespace MuzzleFlash
	{
		inline constexpr REL::VariantID UpdateLight{ 976501, 2236921 };
	}

	namespace NVGodrays
	{
		inline constexpr REL::VariantID Initialize{ 769858, 2318634, 2318634 };
		inline constexpr REL::VariantID IsEnabled{ 1021830, 2318636, 2318636 };
		inline constexpr REL::VariantID BeginAccumulation{ 51117, 2318638, 2318638 };
		inline constexpr REL::VariantID SetupDepthPass{ 393542, 2318639, 2318639 };
		inline constexpr REL::VariantID RenderVolume{ 1070837, 2318640, 2318640 };
		inline constexpr REL::VariantID ApplyLighting{ 291127, 2318642, 2318642 };
		inline constexpr REL::VariantID EnableSetting{ 80231, 2678124, 4784792 };
		inline constexpr REL::VariantID QualitySetting{ 738612, 2678126, 4784794 };
		inline constexpr REL::VariantID RuntimeDisabled{ 532616, 2713055, 2713055 };
		inline constexpr REL::VariantID QualityPresets{ 1066080, 2395775, 2395775 };
		inline constexpr REL::VariantID EndAccumulation{ 557496, 2318641 };
	}

	namespace NavMeshObstacleCoverManager
	{
		inline constexpr REL::VariantID Singleton{ 1308718, 2192470 };
		inline constexpr REL::VariantID ctor{ 463901, 2196118 };
		inline constexpr REL::VariantID IsObstacle{ 982270, 2196120 };
		inline constexpr REL::VariantID GetObstacleCoverData{ 834246, 2196123 };
	}

	namespace NiAlphaProperty
	{
		inline constexpr REL::VariantID SetDestBlendMode{ 725249, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID SetSrcBlendMode{ 976961, 0 };   // Inlined in NG/AE
		inline constexpr REL::VariantID SetTestMode{ 976961, 0 };       // Inlined in NG/AE
		inline constexpr REL::VariantID SetAlphaBlending{ 645586, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID SetAlphaTesting{ 645586, 0 };   // Inlined in NG/AE
	}

	namespace NiAVObject
	{
		inline constexpr REL::VariantID Update{ 121052, 2270101 };
	}

	namespace NiBillboardNode
	{
		inline constexpr REL::VariantID CreateObject{ 616101, 2270556, 2270556 };
		inline constexpr REL::VariantID RotateToCamera{ 933914, 2270559 };
	}

	namespace NiMath
	{
		inline constexpr REL::VariantID CosTable{ 1570129, 2703505 };
	}

	namespace NiParticleSystem
	{
		inline constexpr REL::VariantID UpdateSystemTransform{ 965631, 2273759, 2273759 };
		inline constexpr REL::VariantID UpdateDownwardPass{ 329735, 2273750 };
		inline constexpr REL::VariantID UpdateSelectedDownwardPass{ 675569, 2273751 };
	}

	namespace NiPointLight
	{
		inline constexpr REL::VariantID Ctor{ 1127119, 2270227, 2270227 };
	}

	namespace NiCamera
	{
		inline constexpr REL::VariantID BoundInFrustum{ 781526, 2194525 };
		inline constexpr REL::VariantID WorldPtToScreenPt3{ 109441, 2270344 };
		inline constexpr REL::VariantID ViewPointToRay{ 460613, 2270338 };
		inline constexpr REL::VariantID ctor{ 1182532, 2270332 };
		inline constexpr REL::VariantID SetViewFrustum{ 24787, 2270334 };
	}

	namespace NiControllerManager
	{
		inline constexpr REL::VariantID GetNiControllerManager{ 1013515, 2271798 };
		inline constexpr REL::VariantID GetSequenceByName{ 846648, 2192808 };
	}

	namespace NiControllerSequence
	{
		inline constexpr REL::VariantID Activate{ 829033, 2271861 };
	}

	namespace NiCullingProcess
	{
		inline constexpr REL::VariantID SetFrustum{ 1142496, 2270782 };
	}

	namespace NiFrustumPlanes
	{
		inline constexpr REL::VariantID Set{ 656803, 2270323 };
	}

	namespace NiMatrix3
	{
		inline constexpr REL::VariantID ToEulerAnglesXYZ{ 34114, 2269806 };
		inline constexpr REL::VariantID ToEulerAnglesXZY{ 1164218, 2269807 };
		inline constexpr REL::VariantID ToEulerAnglesYXZ{ 272989, 2269808 };
		inline constexpr REL::VariantID ToEulerAnglesYZX{ 963829, 2269809 };
		inline constexpr REL::VariantID ToEulerAnglesZYX{ 511385, 2269810 };
		inline constexpr REL::VariantID ToEulerAnglesZXY{ 606387, 2269824 };
		inline constexpr REL::VariantID FromEulerAnglesXYZ{ 124665, 2269813 };
		inline constexpr REL::VariantID FromEulerAnglesXZY{ 1319962, 2269814 };
		inline constexpr REL::VariantID FromEulerAnglesYXZ{ 55761, 2269815 };
		inline constexpr REL::VariantID FromEulerAnglesYZX{ 373803, 2269816 };
		inline constexpr REL::VariantID FromEulerAnglesZYX{ 1569564, 2269817 };
		inline constexpr REL::VariantID FromEulerAnglesZXY{ 326460, 2269825 };
	}

	namespace NiNode
	{
		inline constexpr REL::VariantID ChildrenVTable{ 390064 };
		inline constexpr REL::VariantID DetachAllChildren{ 577676, 2269956 };
		inline constexpr REL::VariantID OnVisible{ 599197, 2269969 };
	}

	namespace NiObject
	{
		inline constexpr REL::VariantID Clone{ 604942, 2269854 };
		inline constexpr REL::VariantID CreateDeepCopy{ 750380, 2269858 };
	}

	namespace NiObjectGarbage
	{
		inline constexpr REL::VariantID Add{ 1093452, 2270153 };
	}

	namespace NiPoint3
	{
		inline constexpr REL::VariantID GetZAngleFromVector{ 1450064, 2269788 };
	}

	namespace NiRefObject
	{
		inline constexpr REL::VariantID Objects{ 1161724, 2703471 };
	}

	namespace NiTexture
	{
		inline constexpr REL::VariantID CreateFromPath{ 1071950, 2270134 };
		inline constexpr REL::VariantID CreateFromBinaryStream{ 964969, 2270135 };
		inline constexpr REL::VariantID CreateFromStream{ 685580, 2270136 };
		inline constexpr REL::VariantID SetAllowDegrade{ 948181, 2270148 };
		inline constexpr REL::VariantID CreateEmpty{ 1255534, 2270138 };
	}

	namespace nsHUDNotifications
	{
		inline constexpr REL::VariantID IsQuestNotification{ 1291377, 2222465 };
		inline constexpr REL::VariantID IsObjectiveNotification{ 1025216, 2222466 };
		inline constexpr REL::VariantID IsLocationDiscoveredNotification{ 759615, 2222467 };
	}

	namespace nsHUDTypes
	{
		namespace NotificationInfo
		{
			inline constexpr REL::VariantID ctor{ 283986, 2223292 };
		}
	}

	namespace nsPipboy_LocalMap
	{
		inline constexpr REL::VariantID GetLocalMapCameraExtents{ 1020638, 2224090 };
	}

	namespace nsPipboyMenu
	{
		inline constexpr REL::VariantID CheckHardcoreFastTravel{ 1327120, 2224206 };
	}

	namespace nsStatsMenuUtils
	{
		inline constexpr REL::VariantID GetEffectDisplayInfo{ 294691, 2224586 };
	}

	namespace PerkPointIncreaseEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 685859, 2697359, 4804734 };
	}

	namespace Perks
	{
		inline constexpr REL::VariantID AddPerkImpl{ 666165, 2219389 };
		inline constexpr REL::VariantID LoadGame{ 893773, 2219388 };
	}

	namespace PerkUtilities
	{
		inline constexpr REL::VariantID RemoveGrenadeTrajectory{ 672186, 2233303 };
	}

	namespace PipboyDataManager
	{
		inline constexpr REL::VariantID Singleton{ 1178971, 2689086, 4796372 };
	}

	namespace PipboyDataGroup
	{
		inline constexpr REL::VariantID LockDataGroup{ 287528, 2225147 };
		inline constexpr REL::VariantID UnlockDataGroup{ 1165260, 2225148 };
	}

	namespace PipboyInventoryData
	{
		inline constexpr REL::VariantID AddItemCardInfoEntry{ 1191786, 2225267 };
		inline constexpr REL::VariantID BaseAddItemCardInfoEntry{ 1150364, 2225270 };
		inline constexpr REL::VariantID InitializeItem{ 482276, 2225264 };
		inline constexpr REL::VariantID PopulateItemCardInfo{ 54211, 2225266 };
		inline constexpr REL::VariantID QueueItemCardRepopulate{ 1034299, 2225281 };
		inline constexpr REL::VariantID RepopulateItemCardOnSection{ 892255, 2225279 };
		inline constexpr REL::VariantID SortItems{ 1292464, 2225244 };
	}

	namespace PipboyInventoryMenu
	{
		inline constexpr REL::VariantID UpdateData{ 762897, 2224143 };
		inline constexpr REL::VariantID UpdateDataAddItem{ 1204888, 2224177 };  // UpdateData's per-item ForEachItem callback
		inline constexpr REL::VariantID SetQuickkey{ 539741, 2224159 };
		inline constexpr REL::VariantID SortItems{ 1082239, 2224164 };
	}

	namespace PipboyInventoryUtils
	{
		inline constexpr REL::VariantID DoSlotsOverlap{ 1035436, 2225230 };
		inline constexpr REL::VariantID FillDamageTypeInfo{ 928518, 2225234 };
		inline constexpr REL::VariantID FillResistTypeInfo{ 1578434, 2225235 };
	}

	namespace PipboyLightEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1140080, 2696280, 4803571 };
	}

	namespace PipboyLogMenu
	{
		inline constexpr REL::VariantID UpdateData{ 672256, 2224052 };
	}

	namespace PipboyManager
	{
		inline constexpr REL::VariantID Singleton{ 553234, 2691945, 4799238 };
		inline constexpr REL::VariantID AddMenuToPipboy{ 394568, 2225453 };
		inline constexpr REL::VariantID ClosedownPipboy{ 731410, 2225480 };
		inline constexpr REL::VariantID EnablePipboyShader{ 157921, 2225484 };
		inline constexpr REL::VariantID InitPipboy{ 1477369, 2225479 };
		inline constexpr REL::VariantID LowerPipboy{ 1444875, 2225454 };
		inline constexpr REL::VariantID OnPipboyCloseAnim{ 1231000, 2225457 };
		inline constexpr REL::VariantID OnPipboyCloseAnimFailed{ 1362084, 2225459 };
		inline constexpr REL::VariantID OnPipboyClosed{ 592088, 2225458 };
		inline constexpr REL::VariantID OnPipboyOpenAnim{ 1500318, 2225448 };
		inline constexpr REL::VariantID OnPipboyOpenAnimFailed{ 702357, 2225449 };
		inline constexpr REL::VariantID OnPipboyOpened{ 1299608, 2225450 };
		inline constexpr REL::VariantID PlayItemAnimOnClose{ 377837, 2225461 };
		inline constexpr REL::VariantID PlayPipboyCloseAnim{ 273927, 2225456 };
		inline constexpr REL::VariantID PlayPipboyGenericOpenAnim{ 809076, 2225447 };
		inline constexpr REL::VariantID PlayPipboyLoadHolotapeAnim{ 477096, 2225446 };
		inline constexpr REL::VariantID PlayPipboyOpenAnim{ 663900, 2225444 };
		inline constexpr REL::VariantID PlayPipboyOpenTerminalAnim{ 743427, 2225445 };
		inline constexpr REL::VariantID ProcessLoweringReason{ 302903, 2225486 };
		inline constexpr REL::VariantID QPipboyActive{ 470886, 2225460 };
		inline constexpr REL::VariantID RaisePipboy{ 726763, 2225455 };
		inline constexpr REL::VariantID RefreshPipboyRenderSurface{ 81339, 2225478 };
		inline constexpr REL::VariantID StartAnimationGraphListening{ 714713, 2225490 };
		inline constexpr REL::VariantID StopAnimationGraphListening{ 621144, 2225491 };
		inline constexpr REL::VariantID UpdateCursorConstraint{ 900802, 2225488 };
	}

	namespace PipboyMapData
	{
		inline constexpr REL::VariantID GetTravelLocationRefr{ 501825, 2225515 };
		inline constexpr REL::VariantID UpdateQuestMarkers{ 1440569, 2225549 };
	}

	namespace PipboyMapMenu
	{
		inline constexpr REL::VariantID CheckFastTravel{ 465406, 2224072 };
		inline constexpr REL::VariantID OnRightStickInput{ 623399, 2224089 };
		inline constexpr REL::VariantID UpdateData{ 92696, 2224074 };
	}

	namespace PipboyMenu
	{
		inline constexpr REL::VariantID Ctor{ 712982, 2224179 };
		inline constexpr REL::VariantID CurrentPage{ 1287022, 2696944, 4804316 };
		inline constexpr REL::VariantID Dtor{ 405150, 2224180 };
		inline constexpr REL::VariantID ProcessMessage{ 643948, 2224181 };
		inline constexpr REL::VariantID RefreshCursor{ 1533778, 2224196 };
		inline constexpr REL::VariantID RefreshMapMarkers{ 434114, 2224187 };
	}

	namespace PipboyObject
	{
		inline constexpr REL::VariantID AddMember{ 1499797, 2225699 };
	}

	namespace PipboyPerksMenu
	{
		inline constexpr REL::VariantID UpdateData{ 783380, 2224224 };
	}

	namespace PipboyPlayerInfoData
	{
		inline constexpr REL::VariantID UpdateCarryWeightData{ 338096, 2225788 };
	}

	namespace PipboyPlayerInfoMenu
	{
		inline constexpr REL::VariantID UpdateData{ 426990, 2224248 };
	}

	namespace PipboyPrimitiveValue
	{
		namespace int32
		{
			inline constexpr REL::VariantID ctor{ 28482, 2225323 };
		}

		namespace uint32
		{
			inline constexpr REL::VariantID ctor{ 201797, 2225324 };
		}

		namespace float32
		{
			inline constexpr REL::VariantID ctor{ 374370, 2225325 };
		}

		namespace fixedStringCS
		{
			inline constexpr REL::VariantID ctor{ 547407, 2225326 };
		}

		namespace boolean
		{
			inline constexpr REL::VariantID ctor{ 1158654, 2225327 };
		}
	}

	namespace PipboyQuestMenu
	{
		inline constexpr REL::VariantID UpdateData{ 1495929, 2224231 };
	}

	namespace PipboyRadioMenu
	{
		inline constexpr REL::VariantID UpdateData{ 713423, 2224242 };
	}

	namespace PipboySpecialMenu
	{
		inline constexpr REL::VariantID UpdateData{ 1426810, 2224256 };
	}

	namespace PipboyStatsMenu
	{
		inline constexpr REL::VariantID UpdateData{ 332518, 2224261 };
		inline constexpr REL::VariantID UpdateActiveEffects{ 236337, 2224262 };
	}

	namespace PipboySubMenu
	{
		inline constexpr REL::VariantID ProcessEvent{ 893703, 2224270 };
	}

	namespace PipboyValue
	{
		inline constexpr REL::VariantID ctor{ 531562, 2225915 };
	}

	namespace PipboyWorkshopMenu
	{
		inline constexpr REL::VariantID UpdateData{ 1370368, 2224273 };
	}

	namespace PlayBinkMenu
	{
		inline constexpr REL::VariantID AdvanceMovie{ 618642, 2224281 };
		inline constexpr REL::VariantID HandleEvent{ 777788, 2224283 };
		inline constexpr REL::VariantID ProcessEvent{ 1295661, 2224284 };
		inline constexpr REL::VariantID ProcessMessage{ 1178079, 2224280, 4483015 };
	}

	namespace PlayerCamera
	{
		inline constexpr REL::VariantID Singleton{ 1171980, 2688801, 4796065 };
		inline constexpr REL::VariantID GetCameraPosition{ 1574794, 2248334 };
		inline constexpr REL::VariantID Get1stPersonCameraPosition{ 1374115, 2248335 };
		inline constexpr REL::VariantID GetAdjustedWorldFOV{ 1021253, 2248398 };
		inline constexpr REL::VariantID GetAdjusted1stPersonFOV{ 50495, 2248399 };
		inline constexpr REL::VariantID PopState{ 120998, 2248424 };
		inline constexpr REL::VariantID PushState{ 746523, 2248422 };
		inline constexpr REL::VariantID ToggleFreeCameraMode{ 224913, 2248368 };
		inline constexpr REL::VariantID SetState{ 858847, 2214742 };
		inline constexpr REL::VariantID StartFurnitureMode{ 10202, 2248373 };
		inline constexpr REL::VariantID StartPipboyMode{ 998069, 2248358 };
		inline constexpr REL::VariantID StopPipboyMode{ 811954, 2248359 };
		inline constexpr REL::VariantID QCameraEquals{ 839543, 2248421 };
		inline constexpr REL::VariantID UpdateCamera{ 779851, 2248327 };
	}

	namespace PlayerCharacter
	{
		inline constexpr REL::VariantID UpdateTopicInfoSayOnce{ 726645, 2233177 };
		inline constexpr REL::VariantID UpdateRepeatableSpeechChallengeTopicInfo{ 59684, 2233179 };
		namespace ScopedInventoryChangeMessageContext
		{
			inline constexpr REL::VariantID ctor{ 1512872, 2233292 };
			inline constexpr REL::VariantID dtor{ 542100, 2233293 };
		}

		inline constexpr REL::VariantID Singleton{ 412034, 2690919, 4798212 };
		inline constexpr REL::VariantID GetPlayerHandle{ 522947, 2698072 };
		inline constexpr REL::VariantID CanFastTravel{ 82743, 2232916 };
		inline constexpr REL::VariantID GetCanTravelToDestByFlyingMount{ 151746, 2233227 };
		inline constexpr REL::VariantID CenterOnCell{ 972168, 2232904 };
		inline constexpr REL::VariantID GetDifficultyLevel{ 922962, 2233056 };
		inline constexpr REL::VariantID GetQuestTargetArray{ 733240, 2232999 };
		inline constexpr REL::VariantID IsGodMode{ 1032309, 2232986 };
		inline constexpr REL::VariantID IsHolotapePlaying{ 530826, 2233206 };
		inline constexpr REL::VariantID HideShield{ 380570, 2232892 };
		inline constexpr REL::VariantID IsImmortal{ 500346, 2232988 };
		inline constexpr REL::VariantID IsPipboyLightOn{ 426550, 2233202 };
		inline constexpr REL::VariantID ShowShield{ 1416942, 2232893 };
		inline constexpr REL::VariantID PauseHolotape{ 1567456, 2233208 };
		inline constexpr REL::VariantID PlayHolotape{ 1581042, 2233207 };
		inline constexpr REL::VariantID QueueFastTravel{ 556824, 2232918 };
		inline constexpr REL::VariantID RemovePlayerMapMarker{ 451422, 2233022 };
		inline constexpr REL::VariantID RemoveLastUsedPowerArmor{ 1488486, 2233024 };
		inline constexpr REL::VariantID SelectPerk{ 1397326, 2232926 };
		inline constexpr REL::VariantID SetAIControlledPackage{ 1431972, 2233087 };
		inline constexpr REL::VariantID SetPlayerMapMarker{ 718111, 2233021 };
		inline constexpr REL::VariantID SetEscaping{ 25528, 2233142 };
		inline constexpr REL::VariantID SetVATSCriticalCount{ 327338, 2233219 };
		inline constexpr REL::VariantID ShowPipboyLight{ 1304102, 2233203 };
		inline constexpr REL::VariantID SetLastDialogueInput{ 696117, 2233190 };
		inline constexpr REL::VariantID ClearPrison{ 920390, 2233196 };
		inline constexpr REL::VariantID ReloadWeapon{ 458406, 2232907 };
		inline constexpr REL::VariantID SetPerkCount{ 616372, 2233187 };
		inline constexpr REL::VariantID HasLOSToTarget{ 449775, 2233004 };
		inline constexpr REL::VariantID TryUnlockObject{ 1341574, 2233040 };
		inline constexpr REL::VariantID EnableRadio{ 741937, 2233211 };
		inline constexpr REL::VariantID UpdateAnimation{ 740864, 2233005 };
		inline constexpr REL::VariantID HandlePositionPlayerRequest{ 146861, 2232905 };
		inline constexpr REL::VariantID SetTintingData{ 802946, 2233185 };
		inline constexpr REL::VariantID SayCommand{ 354559, 2233152 };
		inline constexpr REL::VariantID UpdateActor3DPosition{ 566261, 2233255 };
		inline constexpr REL::VariantID AddQuestStageItem{ 272757, 2232994 };
		inline constexpr REL::VariantID LoadGame{ 11049, 2233029 };
		inline constexpr REL::VariantID SayOnceTopicInfoLock{ 251267, 2698641 };
	}

	namespace PlayerControls
	{
		inline constexpr REL::VariantID Singleton{ 544871, 2692013, 4799306 };
		inline constexpr REL::VariantID DoAction{ 818081, 2234796 };
		inline constexpr REL::VariantID DoRegisterHandler{ 177801, 2234822 };
		inline constexpr REL::VariantID ProcessLookInput{ 455462, 2234801 };
	}

	namespace PlayerControlsUtils
	{
		inline constexpr REL::VariantID ProcessLookControls{ 53721, 2234829 };
	}

	namespace PlayerCrosshairModeEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1231665, 2694517, 4801808 };
	}

	namespace PowerArmor
	{
		inline constexpr REL::VariantID ActorInPowerArmor{ 1176757, 2219437 };
		inline constexpr REL::VariantID GetArmorKeyword{ 961172, 2194743 };
		inline constexpr REL::VariantID GetBatteryKeyword{ 1493537, 2194740 };
		inline constexpr REL::VariantID GetDefaultBatteryObject{ 1279247, 2194761 };
		inline constexpr REL::VariantID IsPowerArmorBattery{ 1012910, 2219422 };
		inline constexpr REL::VariantID SyncFurnitureVisualsToInventory{ 1078979, 2219453 };
		inline constexpr REL::VariantID fNewBatteryCapacity{ 1353498 };
	}

	namespace PowerArmorGeometry
	{
		inline constexpr REL::VariantID Singleton{ 1365745, 2694441, 4801732 };
		inline constexpr REL::VariantID HidePipboyPAGeometry{ 976332, 2248877 };
		inline constexpr REL::VariantID ShowPipboyPAGeometry{ 19066, 2248876 };
		inline constexpr REL::VariantID UpdatePowerArmorHUD{ 1511766, 2248874 };
	}

	namespace PowerArmorLightData
	{
		inline constexpr REL::VariantID GetEventSource{ 120809, 2701547 };
	}

	namespace PowerArmorModMenu
	{
		inline constexpr REL::VariantID ShowBuildFailureMessage{ 1215152, 2224322 };
	}

	namespace PowerUtils
	{
		inline constexpr REL::VariantID ItemIsPowerConnection{ 17704, 2195078 };
		inline constexpr REL::VariantID ItemIsPowerReceiver{ 210626, 2195060 };
	}

	namespace Precipitation
	{
		inline constexpr REL::VariantID RenderOcclusionMap{ 1114882, 2208812 };
		inline constexpr REL::VariantID RenderOcclusionMapImpl{ 856638, 2208823 };
		inline constexpr REL::VariantID ComputeProjection{ 362730, 2208824 };
		inline constexpr REL::VariantID UpdateRainOcclusionData{ 1171599, 2208825 };
		inline constexpr REL::VariantID CreatePrecip{ 338325, 2208822 };
		inline constexpr REL::VariantID OcclusionEnabled{ 834419, 2692284, 4799576 };
		inline constexpr REL::VariantID BoxSize{ 153127, 2692285, 4799577 };
		inline constexpr REL::VariantID Direction{ 348873, 2692288, 4799580 };
		inline constexpr REL::VariantID OcclusionMatrix{ 817636, 2713095 };
		inline constexpr REL::VariantID Update{ 1298357, 2208820 };
		inline constexpr REL::VariantID UpdateWetnessEnvMap{ 555621, 2208815 };
	}

	namespace ProcessLists
	{
		inline constexpr REL::VariantID Singleton{ 1569706, 2688869, 4796160 };
		inline constexpr REL::VariantID RunActorUpdates{ 578132, 2234075 };
		inline constexpr REL::VariantID AreHostileActorsNear{ 1053584, 2234105 };
		inline constexpr REL::VariantID IsActorTargetingREFinPackage{ 559542, 2234033 };
		inline constexpr REL::VariantID NullOutActorInCrimeList{ 1071518, 2234041 };
		inline constexpr REL::VariantID RequestHighestDetectionLevelAgainstActor{ 1036693, 2234111 };
		inline constexpr REL::VariantID UpdateProcessLists{ 284022, 2233998 };
		inline constexpr REL::VariantID ChangeProcessLevelTempList{ 86870, 2233996 };
		inline constexpr REL::VariantID ProcessInitAnimPositionQueue{ 617549, 2234016 };
		inline constexpr REL::VariantID ProcessInitPackageLocationsQueue{ 33113, 2234015 };
		inline constexpr REL::VariantID ProcessSyncPositionQueue{ 524227, 2234017 };
		inline constexpr REL::VariantID QueueActorProcesses{ 470799, 2234076 };
		inline constexpr REL::VariantID RunActorPrePhysicsUpdates{ 257062, 2234078 };
		inline constexpr REL::VariantID UpdateFollowerTempList{ 1361580, 2233997 };
		inline constexpr REL::VariantID UpdateGlobalEffects{ 75259, 2234091 };
		inline constexpr REL::VariantID UpdateInterfaceTempEffects{ 1018287, 2234093 };
	}

	namespace Projectile
	{
		inline constexpr REL::VariantID Move{ 627398, 2237050 };

		namespace Manager
		{
			inline constexpr REL::VariantID Update{ 846728, 2236941 };
		}
	}

	namespace RadioManager
	{
		inline constexpr REL::VariantID QPlayerRadioEnabled{ 811921, 2227674 };
		inline constexpr REL::VariantID QCurrentPlayerFreq{ 227903, 2227670 };
		inline constexpr REL::VariantID EnablePlayerRadio{ 653012, 2227673 };
	}

	namespace REFR_LOCK
	{
		inline constexpr REL::VariantID GetLevel{ 689812, 2191019 };
		inline constexpr REL::VariantID GetLockLevel{ 782953, 2191018 };
		inline constexpr REL::VariantID SetLocked{ 157617, 2191020 };
		inline constexpr REL::VariantID IsBroken{ 1034859, 2191021 };
		inline constexpr REL::VariantID NumericValueToEnum{ 1380232, 2191023 };
		inline constexpr REL::VariantID IsInaccessible{ 502938, 2191022 };
	}

	namespace SavefileMetadata
	{
		inline constexpr REL::VariantID FillDataFromFileName{ 116131, 2228156 };
	}

	namespace ScrapHeap
	{
		inline constexpr REL::VariantID Allocate{ 1085394, 2267983 };
		inline constexpr REL::VariantID Clean{ 550677, 2267990 };
		inline constexpr REL::VariantID ClearKeepPages{ 111657, 2267989 };
		inline constexpr REL::VariantID Ctor{ 48809, 2267981 };
		inline constexpr REL::VariantID Deallocate{ 923307, 2267984 };
		inline constexpr REL::VariantID Dtor{ 912706, 2267982 };
		inline constexpr REL::VariantID InsertFreeBlock{ 975239, 2267993 };
		inline constexpr REL::VariantID RemoveFreeBlock{ 84225, 2267994 };
		inline constexpr REL::VariantID SetKeepPages{ 1255203, 2267988 };
	}

	namespace ScreenShot
	{
		inline constexpr REL::VariantID TakeScreenShot{ 919230, 2229158 };
	}

	namespace ScreenSplatter
	{
		inline constexpr REL::VariantID Clear{ 1478405, 2194783 };
		inline constexpr REL::VariantID Update{ 907893, 2194781 };
	}

	namespace SCRIPT_FUNCTION
	{
		inline constexpr REL::VariantID ConsoleFunctions{ 901511 };  // Same
		inline constexpr REL::VariantID ScriptFunctions{ 75173 };    // Same
		inline constexpr REL::VariantID CompileFunction{ 638606, 2204343 };
	}

	namespace Script
	{
		inline constexpr REL::VariantID ParseParameters{ 1607, 2204298 };
		inline constexpr REL::VariantID CompileAndRun{ 526625, 2204287 };
		inline constexpr REL::VariantID GetProcessScripts{ 44950, 2204310 };
		inline constexpr REL::VariantID SetProcessScripts{ 1188642, 2204309 };
		inline constexpr REL::VariantID ClearCachedValues{ 1524552, 2204189 };
	}

	namespace ScriptCompiler
	{
		inline constexpr REL::VariantID GetFunctionDef{ 1159982, 2204350 };
	}

	namespace SendHUDMessage
	{
		inline constexpr REL::VariantID PopHUDMode{ 1495042, 2222444 };
		inline constexpr REL::VariantID PushHUDMode{ 1321764, 2222443 };
		inline constexpr REL::VariantID SetPowerArmorMode{ 361745, 2222459 };
		inline constexpr REL::VariantID ShowHUDMessage{ 1163005, 2222440 };
	}

	namespace Setting
	{
		namespace INISettingCollection
		{
			inline constexpr REL::VariantID Singleton{ 791183, 2704108 };
		}

		namespace INIPrefSettingCollection
		{
			inline constexpr REL::VariantID Singleton{ 767844, 2703234 };
		}

		namespace GameSettingCollection
		{
			inline constexpr REL::VariantID Singleton{ 8308, 2690301, 4797590 };
			inline constexpr REL::VariantID InitCollection{ 948832, 2188690 };
		}
	}

	namespace ShaderReferenceEffect
	{
		inline constexpr REL::VariantID Ctor{ 1546646, 2226732 };
		inline constexpr REL::VariantID ScalarDeletingDtor{ 509, 2226770 };
	}

	namespace ShadowPipeline
	{
		inline constexpr REL::VariantID PostRenderMatrixWriter{ 1204055, 2318435 };
	}

	namespace ShadowSettings
	{
		inline constexpr REL::VariantID iShadowMapResolution{ 1453895, 2678200, 4784868 };
		inline constexpr REL::VariantID iDirShadowSplits{ 979636, 2678044, 4784712 };
		inline constexpr REL::VariantID fDirShadowDistance{ 962234, 2678305, 4784973 };
		inline constexpr REL::VariantID fShadowDistance{ 304115, 2678303, 4784971 };
		inline constexpr REL::VariantID fBlendSplitDirShadow{ 217780, 2677964, 4784632 };
		inline constexpr REL::VariantID fShadowBiasScale{ 1354254, 2678311, 4784979 };
		inline constexpr REL::VariantID uiShadowFilter{ 359045, 2678292, 4784960 };
		inline constexpr REL::VariantID uiOrthoShadowFilter{ 1017245, 2678294, 4784962 };
		inline constexpr REL::VariantID flocalShadowMapHalveEveryXUnit{ 553647, 2678339, 4785007 };
		inline constexpr REL::VariantID iMaxFocusShadows{ 1534122, 2677967, 4784635 };
		inline constexpr REL::VariantID iMaxFocusShadowsDialogue{ 609963, 2677969, 4784637 };
		inline constexpr REL::VariantID fSunUpdateThreshold{ 37988, 2678307, 4784975 };
		inline constexpr REL::VariantID fSunShadowUpdateTime{ 696709, 2678309, 4784977 };
		inline constexpr REL::VariantID fSunShadowMinAngle{ 928447 };
		inline constexpr REL::VariantID fSunShadowScale{ 3739 };
		inline constexpr REL::VariantID bSinglePassDirShadow{ 1141804, 2677963, 4784631 };
	}

	namespace ShadowSceneNode
	{
		inline constexpr REL::VariantID AddLight{ 1109421, 2317457 };
		inline constexpr REL::VariantID AddLightWithBool{ 1029787, 2317456 };
		inline constexpr REL::VariantID RemoveLight{ 1410391, 2317464 };
		inline constexpr REL::VariantID AddQueuedLight{ 1385930, 2317459 };
		inline constexpr REL::VariantID UpdateQueuedLight{ 222957, 2317472 };
		inline constexpr REL::VariantID ProcessQueuedLights{ 1369106, 2317467 };
		inline constexpr REL::VariantID ProcessAllQueuedLights{ 1421093, 2317469 };
		inline constexpr REL::VariantID UpdateLightList{ 1479977, 2317500 };
		inline constexpr REL::VariantID GetLuminanceAtPoint{ 216861, 2317485 };
		inline constexpr REL::VariantID Ctor{ 1274530, 2317452 };
		inline constexpr REL::VariantID AddLight_BSLight{ 867668, 2317458 };
		inline constexpr REL::VariantID SetLocalSunLight{ 855752, 2317479 };
		inline constexpr REL::VariantID UpdateOcclusionPlaneVisibility{ 1419692, 2317491 };
	}

	namespace SitWaitMenu
	{
		inline constexpr REL::VariantID OnEnterFurniture{ 562238, 2249503 };
		inline constexpr REL::VariantID OnExitFurniture{ 454795, 2249504 };
	}

	namespace Sky
	{
		inline constexpr REL::VariantID Singleton{ 484694, 2192448 };
		inline constexpr REL::VariantID ForceWeather{ 698558, 2208861 };
		inline constexpr REL::VariantID ResetWeather{ 6511, 2208860 };
		inline constexpr REL::VariantID SetWeather{ 1244028, 2208859 };
		inline constexpr REL::VariantID SetWetnessEnvMap{ 1529608, 2208837 };
		inline constexpr REL::VariantID LoadGame{ 531797, 2208883 };
		inline constexpr REL::VariantID Update{ 1322941, 2208846 };
		inline constexpr REL::VariantID UpdateColors{ 1037177, 2208849 };
		inline constexpr REL::VariantID SetColor{ 1447162, 2208855 };
		inline constexpr REL::VariantID GetGodraysSettings{ 1156439, 2208841 };
		inline constexpr REL::VariantID GetCurrentRoomLightingTemplate{ 510418, 2208922 };
		inline constexpr REL::VariantID SunGlareColor{ 934365, 2712687 };
		inline constexpr REL::VariantID UpdateWeather{ 1278859, 2208848 };
		inline constexpr REL::VariantID UpdateFog{ 153929, 2208850 };
		inline constexpr REL::VariantID UpdateWind{ 1107667, 2208851 };
		inline constexpr REL::VariantID ShaderWindAngle{ 1004883, 2712459 };
		inline constexpr REL::VariantID UpdateSound{ 361549, 2208852 };
	}

	namespace SlowTimeEffect
	{
		inline constexpr REL::VariantID Finish{ 288372, 2226789 };
		inline constexpr REL::VariantID Dtor{ 77625, 2226792 };
	}

	namespace SplineUtils
	{
		inline constexpr REL::VariantID DisconnectSpline{ 750682, 2195074 };
		inline constexpr REL::VariantID ConnectSpline{ 59311, 2195073 };
	}

	namespace Sun
	{
		inline constexpr REL::VariantID Update{ 1172487, 2208953 };
		// Float globals Sun::Update writes and the deferred composite and sun passes read.
		inline constexpr REL::VariantID PositionX{ 729125, 2712679 };
		inline constexpr REL::VariantID PositionY{ 47185, 2712680 };
		inline constexpr REL::VariantID PositionZ{ 948124, 2712681 };
		inline constexpr REL::VariantID DiscAlpha{ 33272, 2712686 };
	}

	namespace StartMenuBase
	{
		inline constexpr REL::VariantID GetMenuDifficultyLevel{ 1089336, 2224540 };
	}

	namespace ILStringMap
	{
		inline constexpr REL::VariantID Map{ 1497866, 2661471 };
	}

	namespace SubtitleManager
	{
		inline constexpr REL::VariantID Singleton{ 740511, 2689088, 4796374 };
		inline constexpr REL::VariantID RWLock{ 589656, 2701704 };
		inline constexpr REL::VariantID ShowSubtitle{ 875508, 2249542 };
		inline constexpr REL::VariantID UpdateSubtitles{ 381778, 2249545 };
		inline constexpr REL::VariantID DisplayNextSubtitle{ 102120, 2249551 };
	}

	namespace SWFToCodeFunctionHandler
	{
		inline constexpr REL::VariantID MapCodeMethodToASFunction{ 1263128, 2287419 };
		inline constexpr REL::VariantID RegisterCodeObject{ 67637, 2287415 };
	}

	namespace TaskQueueInterface
	{
		inline constexpr REL::VariantID Singleton{ 7491, 2698331 };
		inline constexpr REL::VariantID QueueClosePipboy{ 69886, 2229289 };
		inline constexpr REL::VariantID QueueRebuildBendableSpline{ 198419, 2229302 };
		inline constexpr REL::VariantID QueueShow1stPerson{ 994377, 2229268 };
		inline constexpr REL::VariantID QueueShowPipboy{ 1133684, 2229288 };
		inline constexpr REL::VariantID QueueUpdate3D{ 581890, 2229234 };
		inline constexpr REL::VariantID QueueWeaponFire{ 15449, 2229186 };
		inline constexpr REL::VariantID TaskUnpackFunc{ 1546751, 2229323 };
		inline constexpr REL::VariantID QueueBiped3DDetach{ 1076851, 2229191 };
	}

	namespace TerminalHacked
	{
		inline constexpr REL::VariantID GetEventSource{ 425579, 2233751 };
	}

	namespace TerminalMenuItemRunEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 548625, 2201884 };
	}

	namespace TES
	{
		inline constexpr REL::VariantID SetWorldSpace{ 1217659, 2192046 };
		inline constexpr REL::VariantID IsCellLoaded{ 1566182, 2192040 };
		inline constexpr REL::VariantID LoadInterior{ 1096651, 2192047 };
		inline constexpr REL::VariantID LeaveInterior{ 1386854, 2192048 };
		inline constexpr REL::VariantID ShowLoadingMenu{ 370540, 2192090 };
		inline constexpr REL::VariantID HideLoadingMenu{ 874976, 2192091 };
		inline constexpr REL::VariantID Singleton{ 1194835, 2698044 };
		inline constexpr REL::VariantID UpdateMultiBoundVisibility{ 1281872, 2192134 };
		inline constexpr REL::VariantID RemoveCellFromExteriorBuffer{ 246855, 2192096 };
		inline constexpr REL::VariantID RemoveCellFromInteriorBuffer{ 405704, 2192097 };
		inline constexpr REL::VariantID GetLoadedAreaRect{ 63069, 2192042 };
		inline constexpr REL::VariantID RunAnimations{ 1062973, 2192055 };
		inline constexpr REL::VariantID UpdateCellAnimations{ 480366, 2192029 };
	}

	namespace TESActivateEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 166230, 2201819 };
	}

	namespace TESActorBaseData
	{
		inline constexpr REL::VariantID GetFactionRank{ 736048, 2192898 };
		inline constexpr REL::VariantID GetLevel{ 151866, 2192891 };
		inline constexpr REL::VariantID SetFactionRank{ 1347036, 2192899 };
	}

	namespace TESAmmo
	{
		inline constexpr REL::VariantID GetReloadsWithAmmoRef{ 1035622, 2197864 };
	}

	namespace TESAudio
	{
		inline constexpr REL::VariantID UpdateTimeSensitiveAudio{ 455408, 2226932 };

		namespace ScriptedMusicState
		{
			inline constexpr REL::VariantID Singleton{ 1216761, 2691985, 4799278 };
			inline constexpr REL::VariantID Remove{ 544747, 2226976 };
		}
	}

	namespace TESBoundObject
	{
		inline constexpr REL::VariantID ApplyMods{ 113585, 2198325 };
	}

	namespace TESCellAttachDetachEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 311270, 2201823 };
	}

	namespace TESCellFullyLoadedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1534478, 2201824 };
	}

	namespace TESCellReadyToApplyDecalsEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1175067, 2201825 };
	}

	namespace TESCondition
	{
		inline constexpr REL::VariantID IsTrue{ 1275731, 2211989 };
		inline constexpr REL::VariantID IsTrue_Params{ 743921, 2211990 };
		inline constexpr REL::VariantID IsTrueForAllButFunction{ 1182457, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID ClearAllConditionItems{ 757713, 2211988 };
	}

	namespace TESConditionItem
	{
		inline constexpr REL::VariantID GetComparisonValue{ 1373349, 2212007 };
		inline constexpr REL::VariantID IsTrue1{ 1453240, 2212008 };
		inline constexpr REL::VariantID IsTrue2{ 43452, 2212009 };
	}

	namespace TESContainer
	{
		inline constexpr REL::VariantID AddObject{ 557305, 2192999 };
		inline constexpr REL::VariantID ContainerCanHoldForm{ 713551, 2193008 };
		inline constexpr REL::VariantID ContainerCanHoldType{ 633812, 2193007 };
		inline constexpr REL::VariantID FreeObjectList{ 1275674, 2192998 };
		inline constexpr REL::VariantID GetObjectCount{ 820166, 2193006 };
		inline constexpr REL::VariantID HasObject{ 833879, 2193003 };
		inline constexpr REL::VariantID RemoveContainerObject{ 1379368, 2193002 };
	}

	namespace TESContainerChangedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 242538, 2201832 };
	}

	namespace TESCustomPackageData
	{
		inline constexpr REL::VariantID BuildWaitForDialogueProcedureTree{ 1501769, 2211792 };
		inline constexpr REL::VariantID BuildWarnToLeaveProcedureTree{ 399038, 2211790 };
	}

	namespace TESDataHandler
	{
		inline constexpr REL::VariantID Singleton{ 711558, 2688883, 4796135 };
		inline constexpr REL::VariantID AddFormToDataHandler{ 350112, 2192271 };
		inline constexpr REL::VariantID CheckModsLoaded{ 1432894, 2192323 };
		inline constexpr REL::VariantID CloseAllTES{ 1575553, 2192325 };
		inline constexpr REL::VariantID CreateReferenceAtLocation{ 500304, 2192301 };
		inline constexpr REL::VariantID IsFormIDInuse{ 1448838, 2192351 };
	}

	namespace TESDeathEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1465690, 2201833 };
	}

	namespace TESDescription
	{
		inline constexpr REL::VariantID GetDescription{ 523613, 2193019 };
	}

	namespace TESEnterSneakingEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 28138, 2201837 };
	}

	namespace TESEquipEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1251703, 2201838 };
	}

	namespace TESFile
	{
		inline constexpr REL::VariantID GetThreadSafeFile{ 1287817, 2192556 };
		inline constexpr REL::VariantID CloseTES{ 766555, 2192491 };
		inline constexpr REL::VariantID GetChunkData{ 188910, 2192538 };
		inline constexpr REL::VariantID GetTESChunk{ 641361, 2192536 };
		inline constexpr REL::VariantID GetTempIDCanLoadFromFile{ 1268081, 2192572 };
		inline constexpr REL::VariantID NextChunk{ 1252764, 2192537 };
		inline constexpr REL::VariantID NextForm{ 644374, 2192527 };
		inline constexpr REL::VariantID NextGroup{ 339855, 2192522 };
		inline constexpr REL::VariantID OpenTES{ 728465, 2192490 };
		inline constexpr REL::VariantID SetOffset{ 71020, 2192532 };
	}

	namespace TESForm
	{
		inline constexpr REL::VariantID FormSortFunc{ 705530, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID AddCompileIndex{ 1315637, 2193152 };
		inline constexpr REL::VariantID AllForms{ 422985, 2689178, 4796465 };
		inline constexpr REL::VariantID AllFormsMapLock{ 691815, 2689189, 4796476 };
		inline constexpr REL::VariantID AllFormsByEditorID{ 642758, 2689179, 4796466 };
		inline constexpr REL::VariantID AllFormsEditorIDMapLock{ 910917, 2689190, 4796477 };
		inline constexpr REL::VariantID GetFile{ 1376557, 2193103 };
		inline constexpr REL::VariantID GetFormByNumericID{ 796114, 2193092 };
		inline constexpr REL::VariantID GetFormEnumString{ 1309967 };                   // Same
		inline constexpr REL::VariantID GetFormTypeFromFormString{ 1535959, 2193107 };  // Signature to form type through a one-entry cache
		inline constexpr REL::VariantID GetFormTypeFromString{ 565203, 2193108 };
		inline constexpr REL::VariantID SetTemporary{ 482454, 2193125 };
	}

	namespace TESFormDeleteEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1396562, 2201842 };
	}

	namespace TESFullName
	{
		inline constexpr REL::VariantID SparseFullNameMap{ 226372, 2661402 };
	}

	namespace TESFurniture
	{
		inline constexpr REL::VariantID GetContainer{ 1049933, 2198043 };
		inline constexpr REL::VariantID Activate{ 37704, 2198054 };
	}

	namespace TESFurnitureEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 678665, 2201844 };
	}

	namespace TESHarvestEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 11738, 2193351 };
	}

	namespace TESHealthForm
	{
		inline constexpr REL::VariantID GetFormHealth{ 1515099, 2193227 };
	}

	namespace TESHitEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1411899, 2201886 };
	}

	namespace TESInitScriptEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1542080, 2201846 };
	}

	namespace TESImageSpaceModifier
	{
		inline constexpr REL::VariantID Load{ 231868, 2199987 };
		inline constexpr REL::VariantID LoadChunk{ 360105, 2199996 };
	}

	namespace TESLandTexture
	{
		inline constexpr REL::VariantID InitItemImpl{ 111900, 2200131 };
	}

	namespace TESLeveledList
	{
		inline constexpr REL::VariantID AddLeveledObject{ 1163308, 2193258 };
		inline constexpr REL::VariantID AddScriptAddedLeveledObject{ 860553, 2193269 };
		inline constexpr REL::VariantID CalculateCurrentFormList{ 603811, 2193259 };
		inline constexpr REL::VariantID CalculateCurrentFormListForRef{ 507405, 2193260 };
		inline constexpr REL::VariantID FreeLeveledList{ 645214, 2193257 };
		inline constexpr REL::VariantID GetUseAll{ 233875, 2193253 };
	}

	namespace TESLoadGameEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 823570, 2201848 };
	}

	namespace TESLocationClearedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1372013, 2201849 };
	}

	namespace TESMagicEffectApplyEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1327824, 2201851 };
	}

	namespace TESMagicWardHitEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 968652, 2201852 };
	}

	namespace TESNPC
	{
		inline constexpr REL::VariantID AlternateHeadPartListMap{ 1306546, 2662368 };
		inline constexpr REL::VariantID Load{ 588473, 2207355 };
		inline constexpr REL::VariantID LoadGame{ 1411152, 2207485 };
		inline constexpr REL::VariantID GetSex{ 1257181, 2207107 };
		inline constexpr REL::VariantID GetFacialBoneMorphIntensity{ 272217, 2207416 };
		inline constexpr REL::VariantID SetHairColor{ 1201742, 2207426 };
		inline constexpr REL::VariantID GetShortName{ 1221705, 2207405 };
		inline constexpr REL::VariantID GetXPValue{ 1134136, 2207384 };
		inline constexpr REL::VariantID SetTintingData{ 452734, 2207493 };
		inline constexpr REL::VariantID GetTintingTemplate{ 1316627, 2207494 };
		inline constexpr REL::VariantID RemoveHeadPart{ 880456, 2207431 };
		inline constexpr REL::VariantID AddUniqueHeadType{ 466269, 2207463 };
		inline constexpr REL::VariantID CalculateBodyTintColor{ 134537, 2207435 };
		inline constexpr REL::VariantID SetFacialBoneMorphIntensity{ 1256673, 2207415 };
		inline constexpr REL::VariantID SetMorphSliderValue{ 1432151, 2207410 };
		inline constexpr REL::VariantID SetFacialBoneRegionTransform{ 1125036, 2207413 };
		inline constexpr REL::VariantID GetFaceCustomizationTextureFileName{ 1464710, 2207434 };
		inline constexpr REL::VariantID FreeTintingData{ 1264833, 2207492 };
	}

	namespace TESObjectARMO
	{
		inline constexpr REL::VariantID Protects{ 1028523, 2198535 };
	}

	namespace TESObjectCELL
	{
		inline constexpr REL::VariantID Get3D{ 485340, 2200234 };
		inline constexpr REL::VariantID DecQueuedDistantRefCount{ 865141, 2200424 };
		inline constexpr REL::VariantID FindLandDataInFile{ 898709, 2200370 };
		inline constexpr REL::VariantID GetbhkWorld{ 1326073, 2200260 };
		inline constexpr REL::VariantID GetCantWaitHere{ 376940, 2200287 };
		inline constexpr REL::VariantID CantTravelFrom{ 1426962, 2200288 };
		inline constexpr REL::VariantID GetDataX{ 445210, 2200213 };
		inline constexpr REL::VariantID GetDataY{ 1322816, 2200214 };
		inline constexpr REL::VariantID GetEncounterZone{ 1414637, 2200242 };
		inline constexpr REL::VariantID GetLocation{ 868663, 2200179 };
		inline constexpr REL::VariantID GetOwner{ 910422, 2200236 };
		inline constexpr REL::VariantID GetRegionList{ 1565031, 2200265 };
		inline constexpr REL::VariantID IncQueuedDistantRefCount{ 519873, 2200423 };
		inline constexpr REL::VariantID Pick{ 434717, 2200263 };
		inline constexpr REL::VariantID SetCullCellMarkers{ 797690, 0 };  // AE: inline, use TES::CullMarkers
		inline constexpr REL::VariantID UpdateAllRefsLoaded{ 374552, 2200415 };
		inline constexpr REL::VariantID AttatchReference3D{ 125567, 2200620 };
		inline constexpr REL::VariantID RemoveReference{ 650855, 2200299 };
		inline constexpr REL::VariantID UpdateAllDecals{ 283071, 2200643 };
		inline constexpr REL::VariantID DefaultWater{ 289864, 2691845, 4799138 };
		inline constexpr REL::VariantID GetExteriorWaterHeight{ 1457825, 2200267 };
		inline constexpr REL::VariantID GetNorthRotation{ 915649, 2200402 };
		inline constexpr REL::VariantID PerformCellNodeAttach{ 90562, 2200656 };
		inline constexpr REL::VariantID Dtor{ 33733, 2200160, 4478242 };
		inline constexpr REL::VariantID AttachModels{ 961119, 2200333 };
		inline constexpr REL::VariantID QReadyToHideLOD{ 717253, 2200386 };
		inline constexpr REL::VariantID Detach{ 1226169, 2200400 };
		inline constexpr REL::VariantID AddEmittanceRef{ 1298091, 2200632 };
		inline constexpr REL::VariantID AttachCombinedObjectArt{ 1491658, 2200254 };
		inline constexpr REL::VariantID ClearPreCalcedData{ 1444398, 2200368 };
		inline constexpr REL::VariantID DetachCombinedObjectArt{ 1408530, 2200255 };
		inline constexpr REL::VariantID ReAddCombinedObjectRefs{ 1214859, 2200246 };
		inline constexpr REL::VariantID RegisterCombinedObjectVisibility{ 1274329, 2200258 };
		inline constexpr REL::VariantID RunReferenceMovement{ 1203820, 2200173 };
		inline constexpr REL::VariantID UpdateFadeNodes{ 332662, 2200294 };
		inline constexpr REL::VariantID UpdateManagedNodes{ 1459015, 2200172 };
	}

	namespace TESObjectCONT
	{
		inline constexpr REL::VariantID GetActivateText{ 917378, 2198653 };
	}

	namespace TESObjectDOOR
	{
		inline constexpr REL::VariantID GetActivateText{ 978619, 2198690 };
		inline constexpr REL::VariantID CalculateDoFavor{ 1428007, 2198692 };
	}

	namespace TESObjectLIGH
	{
		inline constexpr REL::VariantID GenDynamic{ 30546, 2198256 };
		inline constexpr REL::VariantID Update{ 1022957, 2198261 };
	}

	namespace TESObjectLoadedEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 609604, 2201853 };
	}

	namespace TESObjectLAND
	{
		inline constexpr REL::VariantID CreateGeometry{ 624032, 2200097 };
		inline constexpr REL::VariantID DefaultTexture{ 1564407, 2690823, 4798112 };
		inline constexpr REL::VariantID Attach3D{ 40873, 2200047 };
		inline constexpr REL::VariantID Detach3D{ 1274831, 2200048 };
	}

	namespace TESObjectREFR
	{
		inline constexpr REL::VariantID MoveToImpl{ 1332434, 2254251 };
		inline constexpr REL::VariantID GetNeverFades{ 689506, 2200779 };
		inline constexpr REL::VariantID GetScale{ 911188, 2200892 };
		inline constexpr REL::VariantID CreateReference{ 744432, 2200771 };
		inline constexpr REL::VariantID ctor{ 198196, 2200719 };
		inline constexpr REL::VariantID ActivateRef{ 753531, 2201147 };
		inline constexpr REL::VariantID AddInventoryItem{ 78185, 2200949 };
		inline constexpr REL::VariantID AddKeyword{ 640674, 2200860 };
		inline constexpr REL::VariantID AddLockChange{ 1578706, 2200731 };
		inline constexpr REL::VariantID ApplyArtObject{ 357908, 2205200 };
		inline constexpr REL::VariantID ApplyEffectShader{ 652173, 2205201 };
		inline constexpr REL::VariantID Enable{ 1396707, 2201150 };
		inline constexpr REL::VariantID FindReferenceFor3D{ 766937, 2201082 };
		inline constexpr REL::VariantID GetCurrentLocation{ 1135470, 2201163 };
		inline constexpr REL::VariantID GetEncounterZone{ 1413642, 2202627 };
		inline constexpr REL::VariantID GetWorldSpace{ 576133, 2201167 };
		inline constexpr REL::VariantID GetDisplayFullName{ 1212056, 2201126 };
		inline constexpr REL::VariantID GetDistanceFromPoint{ 1332593, 2201172 };
		inline constexpr REL::VariantID GetDistanceFromReference{ 268887, 2201174 };
		inline constexpr REL::VariantID GetDistanceSqFromPoint{ 361891, 2201173 };
		inline constexpr REL::VariantID GetDistanceSqFromReference{ 1225962, 2201175 };
		inline constexpr REL::VariantID GetBodyObject{ 846695, 2200839 };
		inline constexpr REL::VariantID GetPipboyObject{ 1112767, 2200838 };
		inline constexpr REL::VariantID GetShieldObject{ 1378515, 2200837 };
		inline constexpr REL::VariantID GetEditorDead{ 941388, 2200781 };
		inline constexpr REL::VariantID GetFade{ 141848, 2202609 };
		inline constexpr REL::VariantID GetOwner{ 1323437, 2202616 };
		inline constexpr REL::VariantID GetGoldAmount{ 564356, 2200923 };
		inline constexpr REL::VariantID GetHandle{ 1573130, 2201196 };
		inline constexpr REL::VariantID GetHasOwner{ 1016277, 2202622 };
		inline constexpr REL::VariantID GetInventoryObjectCount{ 333415, 2200939 };
		inline constexpr REL::VariantID GetLinkedRef{ 897287, 2202683 };
		inline constexpr REL::VariantID GetLock{ 930785, 2202648 };
		inline constexpr REL::VariantID GetWeightInContainer{ 1377567, 2201001 };
		inline constexpr REL::VariantID HasContainer{ 1213017, 2201022 };
		inline constexpr REL::VariantID IsAnOwner{ 933798, 2202635 };
		inline constexpr REL::VariantID IsCrimeToActivate{ 836011, 2201180 };
		inline constexpr REL::VariantID IsLeveledCreature{ 1341859, 2202655 };
		inline constexpr REL::VariantID MarkAsDeleted{ 192661, 2201156 };
		inline constexpr REL::VariantID MoveRefToNewSpace{ 629658, 2201149 };
		inline constexpr REL::VariantID CopyInventoryList{ 58209, 2200955 };
		inline constexpr REL::VariantID RemoveAllItems{ 685531, 2200985 };
		inline constexpr REL::VariantID RemoveKeyword{ 281170, 2200861 };
		inline constexpr REL::VariantID Set3DVerySimple{ 678342, 2201057 };
		inline constexpr REL::VariantID SetAngleOnReference{ 1049748, 2201134 };
		inline constexpr REL::VariantID SetLinkedRef{ 192840, 2202684 };
		inline constexpr REL::VariantID SetLocationOnReference{ 1101832, 2201138 };
		inline constexpr REL::VariantID SetWantsDelete{ 761346, 2201199 };
		inline constexpr REL::VariantID RebuildBendableSpline{ 340319, 2201119 };
		inline constexpr REL::VariantID GetItemCount{ 635042, 2200996 };
		inline constexpr REL::VariantID UpdateReference3D{ 1568075, 2201071 };
		inline constexpr REL::VariantID GetObjectCenter{ 777738, 2201092 };
		inline constexpr REL::VariantID SetScale{ 817930, 2200893 };
		inline constexpr REL::VariantID IsMarker{ 364958, 2201157 };
		inline constexpr REL::VariantID IsDecalRef{ 686485, 2200794 };
		inline constexpr REL::VariantID UpdateDynamicNavmesh{ 1518094, 2201206 };
		inline constexpr REL::VariantID GetMapMarkerData{ 253640, 2202644 };
		inline constexpr REL::VariantID GetRelevantWaterHeight{ 6866, 2201189 };
		inline constexpr REL::VariantID CanBeMoved{ 683719, 2200898 };
		inline constexpr REL::VariantID HasLocationRefType{ 845267, 2202676 };
		inline constexpr REL::VariantID GetVisibleDistant{ 109874, 2200805 };
		inline constexpr REL::VariantID Is3DHighPriority{ 1239016, 2201047 };
		inline constexpr REL::VariantID MustBeVisibleDistant{ 375876, 2200804 };
		inline constexpr REL::VariantID SetVisibleDistant{ 1425899, 2200806 };
		inline constexpr REL::VariantID RemoveLight{ 162205, 2200909 };
		inline constexpr REL::VariantID SetSequencePosition{ 854236, 2200766 };
		inline constexpr REL::VariantID DropItemIntoWorld{ 1044135, 2200922 };
		inline constexpr REL::VariantID RemoveItem{ 943233, 2200919 };
		inline constexpr REL::VariantID UpdateRefLight{ 1332863, 2200907 };
		inline constexpr REL::VariantID Disable{ 91408, 2201151 };
	}

	namespace TESObjectWEAP
	{
		inline constexpr REL::VariantID GetProjectile{ 1379893, 2198934 };
		inline constexpr REL::VariantID GetMeleeAttackSpeed{ 817670, 2198957 };
		inline constexpr REL::VariantID GetMeleeAttackSpeedLabel{ 178784, 2198959 };
		inline constexpr REL::VariantID Fire{ 1056037, 2198960 };

		namespace InstanceData
		{
			inline constexpr REL::VariantID PostAttach3D{ 1014492, 2198909 };
		}
	}

	namespace TESPackageEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 755003, 2201857 };
	}

	namespace TESPerkEntryRunEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 395379, 2201858 };
	}

	namespace TESPickNewIdleEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 35951, 2201859 };
	}

	namespace TESQuest
	{
		inline constexpr REL::VariantID SetStage{ 952799, 2207743 };
		inline constexpr REL::VariantID GetAliasedRef{ 688914, 2207810 };
		inline constexpr REL::VariantID GetActive{ 690102, 2207733 };
		inline constexpr REL::VariantID SetActive{ 1567562, 2207734 };
	}

	namespace TESQuestStageEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 540905, 2201862 };
	}

	namespace TESQuestStageItemDoneEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 181651, 2201863 };
	}

	namespace TESQuestStartStopEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1404315, 2201864 };
	}

	namespace TESQuestTarget
	{
		namespace REF_DATA
		{
			inline constexpr REL::VariantID GetReference{ 1237673, 2208083 };
		}
	}

	namespace TESResponse
	{
		inline constexpr REL::VariantID GetResponseText{ 992447, 2208288 };
		inline constexpr REL::VariantID GetSpeakerIdle{ 606043, 2208293 };
	}

	namespace TESSceneActionEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 326650, 2201867 };
	}

	namespace TESSceneEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1549776, 2201868 };
	}

	namespace TESScenePhaseEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1190467, 2201869 };
	}

	namespace TESSleepStartEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 471701, 2201871 };
	}

	namespace TESSleepStopEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 112659, 2201872 };
	}

	namespace TESSpellList
	{
		inline constexpr REL::VariantID AddSpell{ 1312083, 2193395 };
		inline constexpr REL::VariantID AddSpellItem{ 1380727, 2193392 };
		inline constexpr REL::VariantID RemoveSpell{ 220751, 2193399 };
		inline constexpr REL::VariantID RemoveSpellItem{ 420758, 2193396 };
	}

	namespace TESSwitchRaceCompleteEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 976262, 2201874 };
	}

	namespace TESTopic
	{
		inline constexpr REL::VariantID InitDialogueItem{ 49777, 2208360 };
	}

	namespace TESTopicInfo
	{
		inline constexpr REL::VariantID GetParentInfoGroup{ 163538, 2208435 };
		inline constexpr REL::VariantID GetChallengeLevel{ 613016, 2208441 };
		inline constexpr REL::VariantID GetSuccessLevel{ 1023955, 2208444 };
		inline constexpr REL::VariantID StartSceneOnEnd{ 376042, 2208466 };
		inline constexpr REL::VariantID GetScene{ 820897, 2208453 };
		inline constexpr REL::VariantID StartScene{ 269139, 2208469 };
		inline constexpr REL::VariantID GetSpeaker{ 1048628, 2208449 };
		inline constexpr REL::VariantID SetSuccessLevel{ 665111, 2208445 };
		inline constexpr REL::VariantID SetHasPlayerHeardAlready{ 1573154, 2208434 };
	}

	namespace TESTopicInfoEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 617263, 2201875 };
	}

	namespace TESTriggerEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 762621, 2201879 };
	}

	namespace TESUniqueIDChangeEvent
	{
		inline constexpr REL::VariantID Send{ 948211, 2201743 };
	}

	namespace TESValueForm
	{
		inline constexpr REL::VariantID GetFormValue{ 885783, 2193435 };
	}

	namespace TESWaitStartEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1266964, 2201882 };
	}

	namespace TESWaitStopEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 907679, 2201883 };
	}

	namespace TESWaterForm
	{
		inline constexpr REL::VariantID UpdateWaterMaterial{ 674876, 2202768 };
	}

	namespace TESWaterSystem
	{
		inline constexpr REL::VariantID Singleton{ 1006049, 2689094, 4796380 };
		inline constexpr REL::VariantID AddWater{ 1169411, 2213934 };
		inline constexpr REL::VariantID RemoveWater{ 1284068, 2213937 };
		inline constexpr REL::VariantID AddLODWater{ 759998, 2213947 };
		inline constexpr REL::VariantID RemoveLODWater{ 1357255, 2213948 };
		inline constexpr REL::VariantID Enable{ 120736, 2213949, 2213949 };
		inline constexpr REL::VariantID UpdateWaterSystem{ 1496807, 2213929 };
		inline constexpr REL::VariantID UpdateWaterDisplacementGeometry{ 281128, 2213930 };
		inline constexpr REL::VariantID WaterRenderPassesEnabled{ 1175451, 2677940, 4784608 };
		inline constexpr REL::VariantID DisplacementMeshOrigin{ 948976, 2693372, 4800664 };
		inline constexpr REL::VariantID UpdateWaterDisplacementSimulation{ 1476955, 2213931 };
		inline constexpr REL::VariantID ComputeWaterVisibility{ 57966, 2213944 };
		inline constexpr REL::VariantID HideAllDisplacementWater{ 1433745, 2213955 };
		inline constexpr REL::VariantID SetUnderwaterVariables{ 359081, 2213951 };
		inline constexpr REL::VariantID ToggleWaterRipples{ 1074671, 2213956 };
		inline constexpr REL::VariantID UnderwaterFogColor{ 1275467, 2713151 };
	}

	namespace TESWaterDisplacement
	{
		inline constexpr REL::VariantID SetStencilBit{ 705016, 2213923 };
	}

	namespace TESWeightForm
	{
		inline constexpr REL::VariantID GetFormWeight{ 1321341, 2193446 };
	}

	namespace TESWorldSpace
	{
		inline constexpr REL::VariantID ReleaseLowResMaxHeightData{ 1484325, 2202930 };
		inline constexpr REL::VariantID FindCellInFile{ 1012650, 2202847 };
		inline constexpr REL::VariantID DefaultWater{ 289864, 2691845, 4799138 };
		inline constexpr REL::VariantID GetSkyCell{ 903020, 2202924 };
		inline constexpr REL::VariantID AdjustMapMarkerCoord{ 896772, 2202880 };
		inline constexpr REL::VariantID CantTravelFrom{ 699981, 2202862 };
		inline constexpr REL::VariantID FreeLoadedWorldData{ 1459350, 2202855 };
		inline constexpr REL::VariantID ReleaseCell{ 773166, 2202892 };
	}

	namespace UI
	{
		inline constexpr REL::VariantID Singleton{ 548587, 2689028, 4796314 };
		inline constexpr REL::VariantID CustomRendererHasQuads{ 1401451, 2284757 };
		inline constexpr REL::VariantID GetMenuMapRWLock{ 578487, 2707105 };
		inline constexpr REL::VariantID RefreshCursor{ 1436639, 2284772 };
		inline constexpr REL::VariantID RegisterMenu{ 1519575, 2284766 };
		inline constexpr REL::VariantID UpdateControllerType{ 175796, 2284768 };
		inline constexpr REL::VariantID UpdateMenuMode{ 241336, 2284770 };
		inline constexpr REL::VariantID ScreenSpace_RenderMenus{ 230711, 2284762 };
	}

	namespace UIAdvanceMenusFunctionCompleteEvent
	{
		inline constexpr REL::VariantID GetEventSource{ 1067039, 2694428, 4801719 };
	}

	namespace UIMessageQueue
	{
		inline constexpr REL::VariantID Singleton{ 82123, 2689091, 4796377 };
		inline constexpr REL::VariantID AddMessage{ 1182019, 2284929 };
		inline constexpr REL::VariantID HasMessage{ 290538, 2284930 };
	}

	namespace UIUtils
	{
		inline constexpr REL::VariantID GetComparisonItems{ 593818, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID GetScreenPickRefraction{ 847311, 2249728 };
		inline constexpr REL::VariantID GetScreenPickUV{ 236009, 2249727 };
		inline constexpr REL::VariantID PlayPipboySound{ 1320952, 2249706 };
		inline constexpr REL::VariantID PlayMenuSound{ 1227993, 2249707 };
		inline constexpr REL::VariantID UpdateGamepadDependentButtonCodes{ 190238, 2249714, 4483350 };
		inline constexpr REL::VariantID ShowCraftingMenu{ 877836, 2249718 };
		inline constexpr REL::VariantID HasRequiredInventoryForCraftingMenu{ 639634, 2249717 };
	}

	namespace VATS
	{
		inline constexpr REL::VariantID Singleton{ 570121, 2690444, 4797733 };
		inline constexpr REL::VariantID CanActivateCriticals{ 1057603, 2237208 };
		inline constexpr REL::VariantID SetMagicTimeSlowdown{ 249054, 2237201 };
		inline constexpr REL::VariantID GetPlayerUpdateMult{ 767429, 2237202 };
		inline constexpr REL::VariantID GetUpdateMult{ 819285, 2237204 };
		inline constexpr REL::VariantID SetMode{ 602086, 2237182 };
		inline constexpr REL::VariantID PlayerMagicTimeSlowdownMult{ 275712 };
	}

	namespace WorkbenchMenuBase
	{
		inline constexpr REL::VariantID UpdateOptimizedAutoBuildInv{ 769581, 2224955 };
		inline constexpr REL::VariantID QCurrentModChoiceData{ 583103, 2224958 };
		inline constexpr REL::VariantID ShowBuildFailureMessage{ 316889, 2224959 };
	}

	namespace Workshop
	{
		namespace ItemScrappedEvent
		{
			inline constexpr REL::VariantID GetEventSource{ 348916, 2195291 };
		}

		namespace PlacementItemData
		{
			inline constexpr REL::VariantID Set{ 1460935, 2195643 };
		}

		namespace WorkshopMenuNode
		{
			inline constexpr REL::VariantID AddRecipe{ 972821, 2195494 };
			inline constexpr REL::VariantID AddRecipesForFilter{ 0, 2195247 };   // Inlined in OG into BuildChildNodes
			inline constexpr REL::VariantID BuildChildNodes{ 934716, 2195480 };  // BGSListForm::ForEachInList callback
			inline constexpr REL::VariantID CheckForValidChildren{ 1496301, 2195021 };
			inline constexpr REL::VariantID FindAndSetSelectedNode{ 1309368, 2195022 };
			inline constexpr REL::VariantID TryAddRecipe{ 281929, 0 };  // Inlined in NG/AE into AddRecipesForFilter
		}

		inline constexpr REL::VariantID FindNearestValidWorkshop{ 905705, 2194970 };
		inline constexpr REL::VariantID FreeBuild{ 1583365, 2194924 };
		inline constexpr REL::VariantID GetMapMarkerFromWorkshop{ 1316810, 2194975 };
		inline constexpr REL::VariantID GetSelectedWorkshopMenuNode{ 763948, 2195024 };
		inline constexpr REL::VariantID QAllWorkshopsArray{ 1151810, 2194992 };
		inline constexpr REL::VariantID InitializePlacementReference{ 1577199, 0 };  // Inlined in NG/AE
		inline constexpr REL::VariantID IsLocationWithinBuildableArea{ 990965, 2194956 };
		inline constexpr REL::VariantID IsWorkshopItem{ 1386903, 2194912 };
		inline constexpr REL::VariantID PlaceCurrentReference{ 1058211, 2195155 };
		inline constexpr REL::VariantID RegisterForItemDestroyed{ 1367004, 2194930 };
		inline constexpr REL::VariantID RegisterForItemMoved{ 835323, 2194932 };
		inline constexpr REL::VariantID RegisterForItemPlaced{ 849008, 2194926 };
		inline constexpr REL::VariantID RegisterForWorkshopModeEvent{ 275798, 2194946 };
		inline constexpr REL::VariantID RequestExitWorkshop{ 209891, 2195135 };
		inline constexpr REL::VariantID ScrapReference{ 636327, 2195125 };
		inline constexpr REL::VariantID SetSelectedEditItem{ 2562, 2195119 };
		inline constexpr REL::VariantID StartWorkshop{ 171771, 2195134 };
		inline constexpr REL::VariantID ToggleEditMode{ 1243386, 2195138 };
		inline constexpr REL::VariantID UnregisterForItemDestroyed{ 1101379, 2194931 };
		inline constexpr REL::VariantID UnregisterForItemMoved{ 569432, 2194933 };
		inline constexpr REL::VariantID UnregisterForItemPlaced{ 583255, 2194927 };
		inline constexpr REL::VariantID UnregisterForWorkshopModeEvent{ 9236, 2194947 };
		inline constexpr REL::VariantID UpdateActiveEdit{ 69261, 2195152 };
		inline constexpr REL::VariantID WorkshopCanShowRecipe{ 239190, 2194978 };  // old ID wrong: 2195115
		inline constexpr REL::VariantID CurrentPlacementItemData{ 1279207, 2689973, 4797261 };
		inline constexpr REL::VariantID CurrentRow{ 833923, 2689868, 4797160 };
		inline constexpr REL::VariantID PlacementItem{ 526727, 2689906, 4797235 };
		inline constexpr REL::VariantID DeleteWorkshopItem{ 853152, 2195121 };
	}

	namespace WorkshopMenu
	{
		inline constexpr REL::VariantID CheckAndSetItemForPlacement{ 1541862, 2224991 };
		inline constexpr REL::VariantID UpdateButtonText{ 1089189, 2224992 };
		inline constexpr REL::VariantID ShouldShowTagForSearch{ 215177, 2225009 };
		inline constexpr REL::VariantID ProcessMessage{ 1280212, 2224975 };
		inline constexpr REL::VariantID CacheShaderFXQuadsForRenderer_Impl{ 121552, 2224987 };
		inline constexpr REL::VariantID TransferCachedShaderFXQuadsForRenderer{ 919435, 2224986 };
	}

	inline constexpr REL::VariantID NiFree{ 242362, 2268539 };
	inline constexpr REL::VariantID NiMalloc{ 974443, 2268535 };
	inline constexpr REL::VariantID RTDynamicCast{ 84112, 2725673, 4818455 };
	inline constexpr REL::VariantID IsPlayerInDialogue{ 60126, 2188686 };
	inline constexpr REL::VariantID inflate{ 224011, 2168026 };
	inline constexpr REL::VariantID WinMain{ 668528, 2718225, 4812562 };

	namespace BSTreeManager
	{
		inline constexpr REL::VariantID Update{ 148464, 2209606 };
		inline constexpr REL::VariantID Singleton{ 328972, 2689029, 4796315 };
		inline constexpr REL::VariantID UpdateTreeVisibility{ 573555, 2209607 };
		inline constexpr REL::VariantID UpdateTreeAnimations{ 719066, 2209608 };
	}

	namespace BSFadeNode
	{
		inline constexpr REL::VariantID OnVisible{ 1463866, 2316459 };
		inline constexpr REL::VariantID FadeLodEnabled{ 1220201, 2677766, 4784434 };
		inline constexpr REL::VariantID FadesEnabled{ 1445134, 2677767, 4784435 };
		inline constexpr REL::VariantID FadeTypeDivisors{ 804710, 2677769, 4784437 };
		inline constexpr REL::VariantID FadeInTime{ 538734, 2677779, 4784447 };
		inline constexpr REL::VariantID FadeOutTime{ 1439224, 2677780, 4784448 };
		inline constexpr REL::VariantID FadeInAbove{ 758162, 2677781, 4784449 };
		inline constexpr REL::VariantID FadeOutThreshold{ 76491, 2677782, 4784450 };
		inline constexpr REL::VariantID MeshLODFadeTime{ 977104, 2677783, 4784451 };
		inline constexpr REL::VariantID FadeDistanceMultiplier{ 515159, 2677786, 4784454 };
		inline constexpr REL::VariantID FadeStepMax{ 1415799, 2677787, 4784455 };
		inline constexpr REL::VariantID FadeFrameCounter{ 734919, 2677788, 4784456 };
		inline constexpr REL::VariantID FadeAmountTime{ 47884, 2712401 };
		inline constexpr REL::VariantID ForcedShaderLODLevel{ 846038, 2712410 };
		inline constexpr REL::VariantID EmptyFadeNode{ 244120, 2712432 };
		inline constexpr REL::VariantID MeshLODRadiusBase{ 295623, 2677784, 4784452 };
		inline constexpr REL::VariantID MeshLODPowerBase{ 1196751, 2677785, 4784453 };
		inline constexpr REL::VariantID MeshLODExponentScale{ 463159, 2677789, 4784457 };
		inline constexpr REL::VariantID UpdateFadeAmount{ 928617, 2316463 };
		inline constexpr REL::VariantID ComputeFadeAmount{ 1040250, 2316481 };
		inline constexpr REL::VariantID DetermineMeshLODLevel{ 980443, 2316464 };
	}

	namespace BGSDistantTreeBlock
	{
		inline constexpr REL::VariantID TreeTypeCount{ 741953, 2693245, 4800537 };
		inline constexpr REL::VariantID UpdateShaderProperties{ 630533, 2213465 };
		inline constexpr REL::VariantID TreeTypes{ 302814, 2693243, 4800535 };
	}

	namespace BSThreadStagesManager
	{
		inline constexpr REL::VariantID Singleton{ 1089937, 2697726 };
		inline constexpr REL::VariantID SetThreadStage{ 901783, 2269152 };
		inline constexpr REL::VariantID WaitOnThreadStage{ 542748, 2269154 };
		inline constexpr REL::VariantID Reset{ 131225, 2269148 };
	}

	namespace BSLightingShader
	{
		inline constexpr REL::VariantID Singleton{ 482744, 2713251 };
		inline constexpr REL::VariantID IncrementFrameID{ 427668, 2318998, 4505695 };
		inline constexpr REL::VariantID SetupGeometry{ 1163207, 2318996 };
		inline constexpr REL::VariantID LandscapeTextureParamsZFlag{ 713352, 2677831, 4784497 };
		inline constexpr REL::VariantID SetupMaterial{ 1273233, 2318994 };
		inline constexpr REL::VariantID SetupTechnique{ 371106, 2318993 };
	}

	namespace BSDistantTreeShader
	{
		inline constexpr REL::VariantID Singleton{ 929885, 2713129 };
		inline constexpr REL::VariantID AtlasHolder{ 1149190, 2713130 };
	}

	namespace BSLightingShaderPropertyFloatController
	{
		inline constexpr REL::VariantID TargetFloatIndices{ 1173828, 2713266 };
	}

	namespace BSLightingShaderPropertyColorController
	{
		inline constexpr REL::VariantID TargetByteOffsets{ 156556, 2713293 };
	}

	namespace BSSystemMonitor
	{
		inline constexpr REL::VariantID StopTimer{ 986990, 2320192, 4506295 };
	}

	namespace BSJobs::JobThread
	{
		inline constexpr REL::VariantID RunJob{ 194800, 2268899 };
		inline constexpr REL::VariantID ThreadProc{ 1492866, 2268871 };
	}

	namespace BSJobs
	{
		inline constexpr REL::VariantID NumJobThreads{ 9314, 2787929 };
		inline constexpr REL::VariantID ThreadEntryCallback{ 1569040, 2703339 };
		inline constexpr REL::VariantID InitSystem{ 863904, 2268885 };

		namespace JobList
		{
			inline constexpr REL::VariantID Submit{ 970923, 2268878 };
			inline constexpr REL::VariantID Reset{ 438818, 2268881 };
			inline constexpr REL::VariantID Wait{ 266372, 2268879 };
		}
	}

	namespace MemoryLevelManager
	{
		inline constexpr REL::VariantID Singleton{ 1519339, 2689022, 4796308 };
		inline constexpr REL::VariantID FreeReleasedObjects{ 1372973, 2229122 };
		inline constexpr REL::VariantID BeginMemoryFree{ 813833, 2229124 };
		inline constexpr REL::VariantID EndMemoryFree{ 1159259, 2229125 };
	}

	namespace BSBloodSplatterShader
	{
		inline constexpr REL::VariantID FlareAlphaScale{ 839500, 2677942, 4784610 };
		inline constexpr REL::VariantID AlphaScale{ 158183, 2677943, 4784611 };
		inline constexpr REL::VariantID Singleton{ 1331738, 2712800 };
		inline constexpr REL::VariantID FlareScale{ 1551409, 2712801 };
		inline constexpr REL::VariantID FlareOffsetScale{ 869626, 2712802 };
		inline constexpr REL::VariantID FlareRenderTarget{ 188652, 2712803 };
		inline constexpr REL::VariantID LightLocation{ 627371, 2712805 };
		inline constexpr REL::VariantID ComputeScreenSpaceLightLoc{ 1432193, 2317976 };
	}

	namespace BSParticleShader
	{
		inline constexpr REL::VariantID ParticleScale{ 1306574, 2678289, 4784957 };
		inline constexpr REL::VariantID Singleton{ 735361, 2713264 };
	}

	namespace BSParticleSystemManager
	{
		inline constexpr REL::VariantID Singleton{ 1354247, 2704309 };
		inline constexpr REL::VariantID RemoveMasterParticleSystem{ 780260, 2276026 };
	}

	namespace ImageSpaceEffectRefraction
	{
		inline constexpr REL::VariantID NormalsDrawn{ 1417877, 2713324 };
	}

	namespace DetectionManager
	{
		inline constexpr REL::VariantID Singleton{ 473438, 2699206 };
		inline constexpr REL::VariantID CheckLightVisibility{ 1293466, 2235161 };
	}

	namespace SAO
	{
		inline constexpr REL::VariantID Intensity{ 1237321, 2713050 };
		inline constexpr REL::VariantID Bias{ 555945, 2713051 };
		inline constexpr REL::VariantID Radius{ 336388, 2713049 };
		inline constexpr REL::VariantID HalfResolution{ 1073003, 2678041, 4784709 };
	}

	namespace BSWaterShader
	{
		inline constexpr REL::VariantID ColorMultiplier{ 15174, 2712794 };
		inline constexpr REL::VariantID CameraUnderwater{ 664149, 2713134 };
		inline constexpr REL::VariantID Singleton{ 444291, 2713133 };
		inline constexpr REL::VariantID SetupMaterial{ 1382108, 2318836 };
		inline constexpr REL::VariantID SetupGeometry{ 661061, 2318838 };
	}

	namespace ImageSpaceEffectWaterDisplacement
	{
		inline constexpr REL::VariantID BlendAmount{ 351176, 2713159 };
		inline constexpr REL::VariantID DrawEnabled{ 570854, 2713160 };
		inline constexpr REL::VariantID Stepped{ 1020980, 2713161 };
		inline constexpr REL::VariantID RippleCount{ 790286, 2713162 };
		inline constexpr REL::VariantID SimulationTarget{ 108684, 2713163 };
		inline constexpr REL::VariantID TextureOffset{ 1448249, 2713166 };
		inline constexpr REL::VariantID DisplaceOffset{ 85370, 2713168 };
		inline constexpr REL::VariantID TranslationMatrix0W{ 939452, 2713177 };
		inline constexpr REL::VariantID TranslationMatrix1W{ 1378016, 2713181 };
		inline constexpr REL::VariantID RainVars{ 697228, 2713182 };
		inline constexpr REL::VariantID WadingVars{ 1135473, 2713186 };
	}

	namespace BSSkyShader
	{
		inline constexpr REL::VariantID Singleton{ 219912, 2713079 };
		inline constexpr REL::VariantID AtmosphereBlendColors{ 877865, 2713081 };
		inline constexpr REL::VariantID CloudUVOffsets{ 831349, 2713080 };
	}

	namespace BSGrassShaderProperty
	{
		inline constexpr REL::VariantID SetFadeParameters{ 963819, 2317648 };
		inline constexpr REL::VariantID Ctor{ 1509949, 2317645 };
	}

	namespace BGSGrassManager
	{
		inline constexpr REL::VariantID AddCellGrass{ 171173, 2193854 };
		inline constexpr REL::VariantID CheckCreateFromDensity{ 459647, 2193865 };  // NG and AE never call it; CreateGrass inlines it
		inline constexpr REL::VariantID Clear{ 531951, 2193859 };
		inline constexpr REL::VariantID CreateGrass{ 583964, 2193864 };
		inline constexpr REL::VariantID LoadGrassType{ 273529, 2193866 };
		inline constexpr REL::VariantID ProcessAttachQueue{ 784267, 2193860 };
		inline constexpr REL::VariantID Singleton{ 347939, 2689083, 4796369 };
		inline constexpr REL::VariantID UpdateFadeParameters{ 504262, 2193862 };
		inline constexpr REL::VariantID AddCellGrassFromBuffer{ 1163174, 2193855 };
		inline constexpr REL::VariantID AddCellGrassFromFile{ 123593, 2193856 };
	}

	namespace BSMultiStreamInstanceTriShape
	{
		inline constexpr REL::VariantID AddGroupQueued{ 1074038, 2275770 };
		inline constexpr REL::VariantID CullGroupsInCullerArena{ 696323, 2666576 };
		inline constexpr REL::VariantID CullGroupsInSubGroupArena{ 14055, 2666577 };
		inline constexpr REL::VariantID GroupAttachLock{ 1541750, 2704267 };
		inline constexpr REL::VariantID RemoveFromGroupAttachQueue{ 442504, 2275779 };
		inline constexpr REL::VariantID RemoveGroup{ 818865, 2275773 };
		inline constexpr REL::VariantID ProcessGroupAttachQueue{ 218084, 2275777 };
		inline constexpr REL::VariantID AddGroupQueued__BSIStreamPtr_BSTArray_uint_BSTArrayHeapAllocator_Ref{ 925696, 2275772 };
		inline constexpr REL::VariantID AddGroup__BSIStreamPtr{ 1447079, 2275769 };
		inline constexpr REL::VariantID AddGroup__BSMultiStreamInstanceTriShape_GroupHeaderRef_ushortPtr{ 545341, 2275767 };

		namespace InstanceGroup
		{
			inline constexpr REL::VariantID Ctor_Stream{ 1265304, 2275781 };
		}
	}

	namespace BGSSaveLoadReferencesMap
	{
		inline constexpr REL::VariantID AddMovedReference{ 1128361, 2227939 };
		inline constexpr REL::VariantID RemoveMovedReference{ 1295060, 2227948 };
		inline constexpr REL::VariantID AddReference{ 503212, 2227940 };
		inline constexpr REL::VariantID RemoveReference{ 1547534, 2227949 };
		inline constexpr REL::VariantID Clear{ 693034, 2228186 };
		inline constexpr REL::VariantID AddReference_Worldspace{ 240212, 2228187 };
		inline constexpr REL::VariantID RemoveReference_Worldspace{ 305873, 2228188 };
		inline constexpr REL::VariantID LoadReferencesForCell{ 558347, 2228189 };
	}

	namespace BGSSaveLoadChangesMap
	{
		inline constexpr REL::VariantID GetChanges{ 1464379, 2227811 };
	}

	namespace BSCompoundFrustum
	{
		inline constexpr REL::VariantID PrethreadOpList{ 1340891, 2276387 };
	}

	namespace EXTERIOR_DATA
	{
		inline constexpr REL::VariantID Dtor{ 234433, 2200158 };
	}

	namespace BackgroundProcessThread
	{
		inline constexpr REL::VariantID ThreadProc{ 977597, 2191857 };
	}

	namespace NavMeshObstacleManager
	{
		inline constexpr REL::VariantID Update{ 1555057, 2212433 };
	}

	namespace BSReadWriteLock
	{
		inline constexpr REL::VariantID UnlockRead{ 308630, 2267903 };
		inline constexpr REL::VariantID UnlockWrite{ 747690, 2267904 };
	}

	namespace BSPortalGraph
	{
		inline constexpr REL::VariantID ProcessQueue{ 667261, 2275624 };
		inline constexpr REL::VariantID AddRoom{ 656583, 2275612 };
		inline constexpr REL::VariantID RemoveRoom{ 124344, 2275613 };
	}

	namespace BSSceneGraph
	{
		inline constexpr REL::VariantID SetCameraScene{ 89514, 2276155 };
	}

	namespace ImageSpaceEffect
	{
		inline constexpr REL::VariantID SetEffect{ 779270, 2319370 };
		inline constexpr REL::VariantID SetEffectInputs{ 710778, 2319374 };
	}

	namespace BGSDistantObjectBlock
	{
		inline constexpr REL::VariantID Detach{ 276644, 2213382 };
		inline constexpr REL::VariantID Attach{ 1140342, 2213384 };
		inline constexpr REL::VariantID UpdateInstanceVisibility{ 407994, 2213386 };
	}

	namespace BGSQueuedTerrainUpgrade
	{
		inline constexpr REL::VariantID Perform{ 1418665, 2213683 };
	}

	namespace BGSQueuedTerrainDowngrade
	{
		inline constexpr REL::VariantID Perform{ 1564423, 2213687 };
	}

	namespace BGSQueuedTerrainInitialLoad
	{
		inline constexpr REL::VariantID Perform{ 406747, 2213690 };
	}

	namespace BGSQueuedObjectUpgrade
	{
		inline constexpr REL::VariantID Perform{ 552382, 2213693 };
	}

	namespace BGSQueuedObjectDowngrade
	{
		inline constexpr REL::VariantID Perform{ 869894, 2213697 };
	}

	namespace BGSQueuedObjectInitialLoad
	{
		inline constexpr REL::VariantID Perform{ 151721, 2213700 };
	}

	namespace BGSTerrainUpdateManager
	{
		inline constexpr REL::VariantID ProcessUpdates{ 1281322, 2213702 };
	}

	namespace HighActorCuller
	{
		inline constexpr REL::VariantID Run{ 1127689, 2232734 };
		inline constexpr REL::VariantID Singleton{ 854620, 2698090 };
	}

	namespace BSLeafAnimNode
	{
		inline constexpr REL::VariantID OnVisible{ 620112, 2316506 };
	}

	namespace BSPortalGraphEntry
	{
		inline constexpr REL::VariantID ClearVisibility{ 61564, 2275602 };
	}

	namespace SkySound
	{
		inline constexpr REL::VariantID HandleCheckTime{ 429989, 2208832 };
		inline constexpr REL::VariantID Play{ 1480842, 2208833 };
	}

	namespace BGSBodyPart
	{
		inline constexpr REL::VariantID HideShowMeatcap{ 1270176, 2206183 };
	}

	namespace BGSCombinedCellGeometryDB
	{
		inline constexpr REL::VariantID UpdateRequest{ 739340, 2199268 };
	}

	namespace BGSLargeRefData
	{
		inline constexpr REL::VariantID ShouldAttachLargeRef{ 1195956, 2199506 };
	}

	namespace BGSMaterialSwap
	{
		inline constexpr REL::VariantID GetSwapMaterial{ 1351997, 2197084 };
	}

	namespace BGSModelMaterialSwap
	{
		inline constexpr REL::VariantID SwapMaterials__NiAVObjectPtr{ 1347215, 2189268 };
	}

	namespace BSClothUtils::BSInstantiationUtil
	{
		inline constexpr REL::VariantID instantiateBSTriShapeBuffer{ 773675, 2278349 };
	}

	namespace BSClothUtils::BSTriShapeBuffer
	{
		inline constexpr REL::VariantID fillInitialBuffers{ 1558283, 2278394 };
		inline constexpr REL::VariantID notifyBeginAccess{ 877739, 2278397 };
		inline constexpr REL::VariantID notifyEndAccess{ 252625, 2278398 };
	}

	namespace BSCombinedTriShape
	{
		inline constexpr REL::VariantID SetupCombinedData{ 663352, 2276718 };
		inline constexpr REL::VariantID UpdateCPUWorldBuffer{ 1329482, 2276717 };
		inline constexpr REL::VariantID UpdateMaterialData{ 1356873, 2276715 };
	}

	namespace BSDFLightShaderCommonFeatures
	{
		inline constexpr REL::VariantID ConvertFilterSettingToFeature{ 241665, 2319654 };
	}

	namespace BSDismember
	{
		inline constexpr REL::VariantID ProcessSegmentFaceCut{ 512656, 2196438 };
	}

	namespace BSDistantObjectInstanceRenderer
	{
		inline constexpr REL::VariantID Render{ 148163, 2317917 };
	}

	namespace BSImagespaceShaderGammaCorrectResize
	{
		inline constexpr REL::VariantID SetupGeometry{ 1101364, 2317282 };
	}

	namespace BSImagespaceShaderSSLRBlurV
	{
		inline constexpr REL::VariantID Render{ 60051, 2317242 };
	}

	namespace BSImagespaceShaderSSLRPrepass
	{
		inline constexpr REL::VariantID SetupTechnique{ 395020, 2317301 };
	}

	namespace BSImagespaceShaderSSLRRaytracing
	{
		inline constexpr REL::VariantID Render{ 1455987, 2317244 };
	}

	namespace BSInputEventQueue
	{
		inline constexpr REL::VariantID AddMouseMoveEvent{ 787450, 2268425 };
		inline constexpr REL::VariantID StartInputProcessing{ 282649, 2268421 };
	}

	namespace BSMergeInstancedTriShape
	{
		inline constexpr REL::VariantID OnVisible{ 1500589, 2276070 };
		inline constexpr REL::VariantID SetupShapeIdLookupTable{ 184132, 2276069 };
		inline constexpr REL::VariantID SetupVertexShaderConstants{ 197869, 2276067 };
	}

	namespace BSMeshLODTriShape
	{
		inline constexpr REL::VariantID GetNumPrimitivesAtLodMode{ 307173, 2319097 };
		inline constexpr REL::VariantID GetStartIndex{ 759964, 2319094 };
		inline constexpr REL::VariantID LoadBinary{ 959987, 2319087 };
	}

	namespace BSPackedCombinedGeomDataExtra
	{
		inline constexpr REL::VariantID BuildMergeInstancedTriShapeData{ 657056, 2318211 };
		inline constexpr REL::VariantID BuildTriShapeData{ 503821, 2318210 };
		inline constexpr REL::VariantID LoadBinary{ 1159687, 2318203 };
	}

	namespace BSPackedCombinedSharedGeomDataExtra
	{
		inline constexpr REL::VariantID LoadBinary{ 1352204, 2318220 };
	}

	namespace BSParticleShaderEmitter
	{
		inline constexpr REL::VariantID UpdateParticles{ 1401454, 2318257 };
	}

	namespace BSRagdollContactListenerModifierInterface
	{
		inline constexpr REL::VariantID ProcessQueue{ 1102696, 2718791 };
	}

	namespace BSSkin::BoneData
	{
		inline constexpr REL::VariantID LoadBinary{ 863191, 2270450 };
	}

	namespace BSTreeNode
	{
		inline constexpr REL::VariantID GetMultiBoundNode{ 323364, 2316525 };
		inline constexpr REL::VariantID OnVisible{ 150843, 2316524 };
	}

	namespace BSWaterShaderProperty
	{
		inline constexpr REL::VariantID GetRenderPasses_LocalMap{ 443037, 2317947 };
	}

	namespace Hazard::Manager
	{
		inline constexpr REL::VariantID Update{ 222415, 2236791 };
	}

	namespace ImageSpaceEffectBokehDepthOfField
	{
		inline constexpr REL::VariantID Render{ 1108909, 2318617 };
		inline constexpr REL::VariantID Setup{ 1429731, 2318615 };
	}

	namespace ImageSpaceEffectDepthOfField
	{
		inline constexpr REL::VariantID UpdateParams{ 484068, 2319402 };
	}

	namespace ImageSpaceEffectHUDGlass
	{
		inline constexpr REL::VariantID Render{ 313199, 2319459 };
	}

	namespace ImageSpaceEffectScalableAmbientObscurance
	{
		inline constexpr REL::VariantID Render{ 1255609, 2318602 };
	}

	namespace ImageSpaceEffectScalableAmbientObscuranceCS
	{
		inline constexpr REL::VariantID ActivateEditorMode{ 1391026, 2318534 };
		inline constexpr REL::VariantID Render{ 22571, 2318533 };
		inline constexpr REL::VariantID UpdateParams{ 1487824, 2318530 };
	}

	namespace NVFlex::DebrisInstanceGroup
	{
		inline constexpr REL::VariantID GetRenderPasses{ 328773, 2318011 };
		inline constexpr REL::VariantID GetRenderPasses_ShadowMapOrMask{ 408143, 2318012 };
	}

	namespace NVFlex::DebrisInstanceGroupPass
	{
		inline constexpr REL::VariantID Render__BSShaderAccumulatorPtr_uint{ 432474, 2318016 };
	}

	namespace NVFlex::DebrisRenderer
	{
		inline constexpr REL::VariantID AddDebris{ 1167222, 2195892 };
		inline constexpr REL::VariantID RemoveDebris{ 61904, 2195893 };
	}

	namespace Scaleform::Render::D3D1x::HAL
	{
		inline constexpr REL::VariantID applyDepthStencilMode{ 152398, 2288498 };
	}

	namespace Scaleform::Render::HAL
	{
		inline constexpr REL::VariantID BeginDisplay{ 180362, 2296396, 4495756 };
		inline constexpr REL::VariantID EndDisplay{ 357404, 2296415, 4495775 };
	}

	namespace Scaleform::Render::TreeCacheNode
	{
		inline constexpr REL::VariantID CalcViewMatrix{ 246969, 2296840, 4496201 };
	}

	namespace ScopeMenu
	{
		inline constexpr REL::VariantID Ctor{ 465019, 2224469 };
	}

	namespace TESWaterReflections
	{
		inline constexpr REL::VariantID Update{ 907876, 2213919 };
	}

	namespace TESWeather
	{
		inline constexpr REL::VariantID Load{ 731579, 2202792 };
	}

	namespace VatsEffectControl
	{
		inline constexpr REL::VariantID RenderMask{ 148324, 2194813 };
		inline constexpr REL::VariantID RenderQueriesAndMask{ 165205, 2194812 };
	}

	namespace hknpActionManager
	{
		inline constexpr REL::VariantID removeAction{ 104709, 2255883 };
	}

	namespace BGSAutoWater
	{
		inline constexpr REL::VariantID Singleton{ 1225773, 2689093, 4796379 };
	}

	namespace BGSBtoDB
	{
		inline constexpr REL::VariantID entryDB{ 22334, 2693226, 4800518 };
	}
}

namespace Scaleform::ID
{
	namespace GFx::ASStringManager
	{
		inline constexpr REL::VariantID CreateStringNode{ 419974, 2290014 };
	}

	namespace GFx::Loader
	{
		inline constexpr REL::VariantID CreateMovie{ 912291, 2284723 };
	}

	namespace GFx::Movie
	{
		inline constexpr REL::VariantID Release{ 404814, 2287230 };
	}

	namespace GFx::Resource
	{
		inline constexpr REL::VariantID Release{ 570531, 2287873 };
	}

	namespace GFx::Value
	{
		inline constexpr REL::VariantID ObjectAddRef{ 244786, 2286228 };
		inline constexpr REL::VariantID ObjectRelease{ 856221, 2286229 };
		inline constexpr REL::VariantID HasMember{ 788691, 2286078 };
		inline constexpr REL::VariantID GetArraySize{ 254218, 2285791 };
		inline constexpr REL::VariantID GetMember{ 1517430, 2285936, 4494126 };
		inline constexpr REL::VariantID GetElement{ 827659, 2285881 };
		inline constexpr REL::VariantID SetElement{ 433707, 2286575 };
		inline constexpr REL::VariantID SetMember{ 1360149, 2286589 };
		inline constexpr REL::VariantID Invoke{ 655847, 2286101 };
		inline constexpr REL::VariantID PushBack{ 1330475, 2286424 };
		inline constexpr REL::VariantID RemoveElements{ 1286586, 2286475 };
		inline constexpr REL::VariantID VisitMembers{ 1276961, 2286786 };
		inline constexpr REL::VariantID GetDisplayInfo{ 498814, 2285873 };
	}

	namespace HeapPT::FreeBin
	{
		inline constexpr REL::VariantID Push{ 1332259, 2295488, 4494856 };
	}

	namespace HeapPT::TreeBin
	{
		inline constexpr REL::VariantID FindBest{ 1031064, 2295478, 4494846 };
		inline constexpr REL::VariantID PullNode{ 1519165, 2295487, 4494855 };
	}

	namespace Memory
	{
		inline constexpr REL::VariantID SetGlobalHeap{ 939898, 2707353 };
		inline constexpr REL::VariantID GetGlobalHeap{ 939898, 2707353 };
	}

	namespace RefCountImpl
	{
		inline constexpr REL::VariantID Release{ 1192702, 2287366 };
	}

	namespace RefCountNTSImpl
	{
		inline constexpr REL::VariantID Release{ 487790, 2287367 };
	}

	namespace Render::D3D1x::HAL
	{
		inline constexpr REL::VariantID applyBlendModeImpl{ 684598, 2288497 };
	}

	namespace SysAlloc
	{
		inline constexpr REL::VariantID InitHeapEngine{ 1047970, 2284532, 4493927 };
		inline constexpr REL::VariantID ShutdownHeapEngine{ 1207169, 2284536 };
	}

	namespace SysAllocMapper
	{
		inline constexpr REL::VariantID Ctor{ 347541, 2295435 };
	}

	namespace System
	{
		inline constexpr REL::VariantID Init{ 303712, 2284709 };
	}
}
