#pragma once

#include "RE/M/MemoryManager.h"
#include "RE/N/NiExtraData.h"

#include <cstring>
#include <span>

namespace RE
{
	class __declspec(novtable) NiIntegersExtraData :
	    public NiExtraData  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::NiIntegersExtraData };
		static constexpr auto VTABLE{ VTABLE::NiIntegersExtraData };
		static constexpr auto Ni_RTTI{ Ni_RTTI::NiIntegersExtraData };

		NiIntegersExtraData() :
			NiExtraData()
		{
			REX::EMPLACE_VTABLE(this);
		}

		NiIntegersExtraData(const BSFixedString& a_name, std::span<const std::int32_t> a_integers) :
			NiExtraData(a_name),
			size(static_cast<std::uint32_t>(a_integers.size()))
		{
			REX::EMPLACE_VTABLE(this);
			if (size > 0) {
				value = static_cast<std::int32_t*>(MemoryManager::GetSingleton().Allocate(size * sizeof(std::int32_t), 0, false));
				std::memcpy(value, a_integers.data(), size * sizeof(std::int32_t));
			}
		}

		~NiIntegersExtraData() override = default;  // 00

		// members
		std::uint32_t size{ 0 };         // 18
		std::uint32_t pad1C{ 0 };        // 1C
		std::int32_t* value{ nullptr };  // 20
	};
	static_assert(offsetof(NiIntegersExtraData, size) == 0x18);
	static_assert(offsetof(NiIntegersExtraData, value) == 0x20);
	static_assert(sizeof(NiIntegersExtraData) == 0x28);
}
