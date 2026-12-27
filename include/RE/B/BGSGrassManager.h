#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/B/BSSpinLock.h"
#include "RE/B/BSTArray.h"
#include "RE/B/BSTHashMap.h"
#include "RE/B/BSTSingleton.h"
#include "RE/N/NiAVObject.h"
#include "RE/N/NiPointer.h"

namespace RE
{
	class BSMultiStreamInstanceTriShape;
	class GrassParam;
	class NiNode;

	class BGSGrassManager :
	    public BSTSingletonSDM<BGSGrassManager>  // 00
	{
	public:
		struct GrassType
		{
		public:
			// members
			BSMultiStreamInstanceTriShape* shape;       // 00
			void*                          modelEntry;  // 08
		};
		static_assert(sizeof(GrassType) == 0x10);

		[[nodiscard]] static BGSGrassManager* GetSingleton()
		{
			static REL::Relocation<BGSGrassManager**> singleton{ ID::BGSGrassManager::Singleton };
			return *singleton;
		}

		// Writes both outputs unchecked; returns the shape without a reference
		[[nodiscard]] BSMultiStreamInstanceTriShape* LoadGrassType(const GrassParam& a_param, std::int32_t a_blockX, std::int32_t a_blockY, std::uint64_t& a_key, BSFixedString& a_model)
		{
			using func_t = decltype(&BGSGrassManager::LoadGrassType);
			static REL::Relocation<func_t> func{ ID::BGSGrassManager::LoadGrassType };
			return func(this, a_param, a_blockX, a_blockY, a_key, a_model);
		}

		// Attaches the queued shapes, then every shape's queued groups
		void ProcessAttachQueue()
		{
			using func_t = decltype(&BGSGrassManager::ProcessAttachQueue);
			static REL::Relocation<func_t> func{ ID::BGSGrassManager::ProcessAttachQueue };
			return func(this);
		}

		// Sets the radius and the shader fade from the INI and uGridsToLoad
		void UpdateFadeParameters()
		{
			using func_t = decltype(&BGSGrassManager::UpdateFadeParameters);
			static REL::Relocation<func_t> func{ ID::BGSGrassManager::UpdateFadeParameters };
			return func(this);
		}

		// members
		bool                                  generateGrassDataFiles;  // 01
		BSTHashMap<std::uint64_t, GrassType*> grassTypes;              // 08
		BSNonReentrantSpinLock                grassTypeLock;           // 38
		BSNonReentrantSpinLock                attachQueueLock;         // 3C
		BSTArray<NiPointer<NiAVObject>>       attachQueue;             // 40
		float                                 grassRadius;             // 58
		std::uint32_t                         pad5C;                   // 5C
		NiPointer<NiNode>                     grassNode;               // 60
		std::uint32_t                         patchStep;               // 68, half a patch in land vertices
		std::uint32_t                         unk6C;                   // 6C
		std::uint32_t                         patchHalfSize;           // 70, half a patch in units
		std::uint32_t                         pad74;                   // 74
		std::uint16_t*                        instanceScratch;         // 78
		bool                                  enabled;                 // 80
	};
	static_assert(offsetof(BGSGrassManager, generateGrassDataFiles) == 0x01);
	static_assert(offsetof(BGSGrassManager, grassTypes) == 0x08);
	static_assert(offsetof(BGSGrassManager, attachQueue) == 0x40);
	static_assert(offsetof(BGSGrassManager, grassRadius) == 0x58);
	static_assert(offsetof(BGSGrassManager, grassNode) == 0x60);
	static_assert(offsetof(BGSGrassManager, enabled) == 0x80);
	static_assert(sizeof(BGSGrassManager) == 0x88);
}
