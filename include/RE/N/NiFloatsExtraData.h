#pragma once

#include "RE/M/MemoryManager.h"
#include "RE/N/NiExtraData.h"

#include <cstring>
#include <span>

namespace RE
{
	class __declspec(novtable) NiFloatsExtraData :
	    public NiExtraData  // 00
	{
	public:
		static constexpr auto RTTI{ RTTI::NiFloatsExtraData };
		static constexpr auto VTABLE{ VTABLE::NiFloatsExtraData };
		static constexpr auto Ni_RTTI{ Ni_RTTI::NiFloatsExtraData };

		NiFloatsExtraData() :
			NiExtraData()
		{
			REX::EMPLACE_VTABLE(this);
		}

		NiFloatsExtraData(const BSFixedString& a_name, std::span<const float> a_floats) :
			NiExtraData(a_name),
			size(static_cast<std::uint32_t>(a_floats.size()))
		{
			REX::EMPLACE_VTABLE(this);
			if (size > 0) {
				data = static_cast<float*>(MemoryManager::GetSingleton().Allocate(size * sizeof(float), 0, false));
				std::memcpy(data, a_floats.data(), size * sizeof(float));
			}
		}

		~NiFloatsExtraData() override = default;  // 00

		// members
		std::uint32_t size{ 0 };        // 18
		std::uint32_t pad1C{ 0 };       // 1C
		float*        data{ nullptr };  // 20
	};
	static_assert(offsetof(NiFloatsExtraData, size) == 0x18);
	static_assert(offsetof(NiFloatsExtraData, data) == 0x20);
	static_assert(sizeof(NiFloatsExtraData) == 0x28);
}
