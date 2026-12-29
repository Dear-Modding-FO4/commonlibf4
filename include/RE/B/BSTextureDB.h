#pragma once

#include "RE/B/BSResource_EntryBase.h"
#include "RE/N/NiPointer.h"

namespace RE
{
	class NiTexture;

	class BSTextureDB
	{
	public:
		class DBTraits
		{
		public:
			class ArgsType
			{
			public:
				// members
				std::uint32_t loadLevel;         // 00
				bool          isCubeMap;         // 04
				bool          replicateCubeMap;  // 05
				bool          isDDX;             // 06
				bool          isSRGB;            // 07
				bool          allowDegrade;      // 08
			};
			static_assert(sizeof(ArgsType) == 0x0C);
		};
		static_assert(std::is_empty_v<DBTraits>);

		// BSResource::Entry<NiPointer<NiTexture>, EntryDBTraits<DBTraits, EntryDB<DBTraits>>::CArgs>
		class Entry :
			public BSResource::EntryBase  // 00
		{
		public:
			// members
			Entry*               queueNext;  // 18
			NiPointer<NiTexture> data;       // 20 - set once loaded
			std::uint32_t        unk28;      // 28
		};
		static_assert(sizeof(Entry) == 0x30);

		// BSResource::RHandleType<Entry, EntryDB<DBTraits>>; owns one entry reference
		class RHandleType
		{
		public:
			RHandleType& operator=(Entry* a_entry)
			{
				using func_t = RHandleType* (*)(RHandleType*, Entry*);
				static REL::Relocation<func_t> func{ ID::BSTextureDB::RHandleType::Assign };
				return *func(this, a_entry);
			}

			void Reset()
			{
				if (entry) {
					*this = nullptr;
				}
			}

			// members
			Entry* entry;  // 0
		};
		static_assert(sizeof(RHandleType) == 0x8);

		// Returns 0 when loaded, 1 on failure (a_handle cleared), 6 when queued
		static std::uint32_t Request(const char* a_path, RHandleType& a_handle, bool a_arg3, bool a_isCubeMap, std::uint32_t a_loadLevel, std::uint32_t a_arg6, bool a_replicateCubeMap, bool a_isSRGB, bool a_allowDegrade)
		{
			using func_t = decltype(&BSTextureDB::Request);
			static REL::Relocation<func_t> func{ ID::BSTextureDB::Request };
			return func(a_path, a_handle, a_arg3, a_isCubeMap, a_loadLevel, a_arg6, a_replicateCubeMap, a_isSRGB, a_allowDegrade);
		}

		// Leaves a_texture null until the entry has loaded
		static void GetTextureFromHandle(NiPointer<NiTexture>& a_texture, RHandleType& a_handle)
		{
			using func_t = decltype(&BSTextureDB::GetTextureFromHandle);
			static REL::Relocation<func_t> func{ ID::BSTextureDB::GetTextureFromHandle };
			return func(a_texture, a_handle);
		}
	};
}
