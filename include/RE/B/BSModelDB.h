#pragma once

#include "RE/B/BSResource_ErrorCode.h"
#include "RE/N/NiPointer.h"

namespace RE
{
	enum class ENUM_LOD_MULT;
	class NiNode;

	class BSModelDB
	{
	public:
		using Handle = void*;

		class DBTraits
		{
		public:
			class ArgsType
			{
			public:
				// members
				REX::TEnumSet<ENUM_LOD_MULT, std::int32_t> lodFadeMult;          // 00
				std::uint32_t                              loadLevel;            // 04
				std::uint8_t                               prepareAfterLoad: 1;  // 08:00
				std::uint8_t                               faceGenModel: 1;      // 08:01
				std::uint8_t                               useErrorMarker: 1;    // 08:02
				std::uint8_t                               performProcess: 1;    // 08:03
				std::uint8_t                               createFadeNode: 1;    // 08:04
				std::uint8_t                               loadTextures: 1;      // 08:05
			};
			static_assert(sizeof(ArgsType) == 0x0C);
		};
		static_assert(std::is_empty_v<DBTraits>);

		class HandelListHead
		{
		public:
			class HandleList
			{
			public:
				// members
				Handle      handle;  // 00
				HandleList* next;    // 08
			};
			static_assert(sizeof(HandleList) == 0x10);

			// members
			HandleList* head;  // 00
		};
		static_assert(sizeof(HandelListHead) == 0x8);

		class ModelData
		{
		public:
			enum Flags : std::uint8_t
			{
				kForceResult = 1 << 0,
				kDynamic = 1 << 1,
				kPostProcess = 1 << 3,
				kFadeNode = 1 << 4,
				kFlagRoot = 1 << 5
			};

			// members
			std::uint32_t lodMultType;  // 00
			std::uint32_t loadLevel;    // 04
			std::uint8_t  flags;        // 08
		};

		class BSModelProcessor
		{
		public:
			virtual ~BSModelProcessor() = default;  // 00

			// add
			virtual void Process(ModelData* a_modelData, const char* a_modelName, NiPointer<NiNode>* a_root, std::uint32_t* a_typeOut) = 0;  // 01
		};

		[[nodiscard]] static BSModelProcessor*& GetTESProcessor()
		{
			static REL::Relocation<BSModelProcessor**> processor{ ID::BSModelDB::TESProcessor };
			return *processor;
		}

		static BSResource::ErrorCode Demand(
			const char*               a_name,
			Handle&                   a_result,
			const DBTraits::ArgsType& a_args)
		{
			using func_t = BSResource::ErrorCode (*)(const char*, Handle&, const DBTraits::ArgsType&);
			static REL::Relocation<func_t> func{ ID::BSModelDB::Demand1 };
			return func(a_name, a_result, a_args);
		}

		static BSResource::ErrorCode Demand(
			const char*               a_name,
			NiPointer<NiNode>*        a_result,
			const DBTraits::ArgsType& a_args)
		{
			using func_t = BSResource::ErrorCode (*)(const char*, NiPointer<NiNode>*, const DBTraits::ArgsType&);
			static REL::Relocation<func_t> func{ ID::BSModelDB::Demand2 };
			return func(a_name, a_result, a_args);
		}

		// Drops the reference Demand took and clears the handle
		static void Release(Handle& a_handle)
		{
			static REL::Relocation<std::uintptr_t> func{ ID::BSModelDB::ReleaseHandle };
			if (REX::FModule::IsRuntimeOG()) {
				reinterpret_cast<void (*)(Handle)>(func.address())(std::exchange(a_handle, nullptr));
			} else {
				reinterpret_cast<Handle& (*)(Handle&, Handle)>(func.address())(a_handle, nullptr);
			}
		}
	};
}
