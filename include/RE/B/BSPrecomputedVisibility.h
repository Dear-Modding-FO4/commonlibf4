#pragma once

#include "RE/B/BSPreCulledObjects.h"
#include "RE/B/BSTArray.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	class NiAVObject;
}

namespace RE::BSPrecomputedVisibility
{
	// Objects found by the dynamic object query jobs. Flag bit 0 marks an object that is not visible.
	using VisibleObjects = BSTArray<BSPreCulledObjects::ObjectRecord>;

	// Min/max pairs of the visible geometry, used as receivers by the sun shadow caster query.
	using VisibleBounds = BSTArray<NiPoint3>;

	// Built on the walk's stack for the BSFadeNode geometry tests. min/max hold the tested entry's AABB,
	// and bounds points to null when the walk doesn't collect them.
	class FadeGeometryContext
	{
	public:
		// members
		NiPoint3*        min;         // 00
		NiPoint3*        max;         // 08
		void**           occlusion;   // 10
		VisibleObjects** visible;     // 18
		VisibleBounds**  bounds;      // 20
		bool*            anyVisible;  // 28
	};
	static_assert(sizeof(FadeGeometryContext) == 0x30);

	class MultiCellVisibilityData
	{
	public:
		[[nodiscard]] static MultiCellVisibilityData* GetSingleton()
		{
			static REL::Relocation<MultiCellVisibilityData**> singleton{ ID::BSPrecomputedVisibility::MultiCellVisibilityData::Singleton };
			return *singleton;
		}

		// Queue standalone 3D for the native dynamic-object visibility pass.
		// Attach it normally and retain it while registered. Changes take effect
		// when the engine next updates visibility, not immediately in this call.
		void RegisterDynamicObject(NiAVObject* a_object)
		{
			using func_t = decltype(&MultiCellVisibilityData::RegisterDynamicObject);
			static REL::Relocation<func_t> func{ ID::BSPrecomputedVisibility::MultiCellVisibilityData::RegisterDynamicObject };
			func(this, a_object);
		}

		// Pair registration with this call before detaching/releasing the 3D.
		// The native queue retains it until the removal is processed.
		void UnregisterDynamicObject(NiAVObject* a_object)
		{
			using func_t = decltype(&MultiCellVisibilityData::UnregisterDynamicObject);
			static REL::Relocation<func_t> func{ ID::BSPrecomputedVisibility::MultiCellVisibilityData::UnregisterDynamicObject };
			func(this, a_object);
		}

		[[nodiscard]] bool IsCellVisibilityActive(std::uint32_t a_formID)
		{
			using func_t = decltype(&MultiCellVisibilityData::IsCellVisibilityActive);
			static REL::Relocation<func_t> func{ ID::BSPrecomputedVisibility::MultiCellVisibilityData::IsCellVisibilityActive };
			return func(this, a_formID);
		}
	};
}
