#pragma once

namespace RE
{
	namespace BSRandom
	{
		inline std::uint32_t UnsignedInt(std::uint32_t a_min, std::uint32_t a_max)
		{
			using func_t = decltype(&BSRandom::UnsignedInt);
			static REL::Relocation<func_t> func{ ID::BSRandom::UnsignedInt };
			return func(a_min, a_max);
		}

		inline float Float(float a_min, float a_max)
		{
			using func_t = decltype(&BSRandom::Float);
			static REL::Relocation<func_t> func{ ID::BSRandom::Float };
			return func(a_min, a_max);
		}

		inline float Float0To1()
		{
			using func_t = decltype(&BSRandom::Float0To1);
			static REL::Relocation<func_t> func{ ID::BSRandom::Float0To1 };
			return func();
		}

		// Filled at startup, then constant; Float0To1Seed masks its seed into it
		[[nodiscard]] inline std::span<const float, 512> GetFloat0To1Table()
		{
			static REL::Relocation<const float*> table{ ID::BSRandom::Float0To1Table };
			return std::span<const float, 512>{ table.get(), 512 };
		}

		inline std::int32_t Int(std::int32_t a_min, std::int32_t a_max)
		{
			using func_t = decltype(&BSRandom::Int);
			static REL::Relocation<func_t> func{ ID::BSRandom::Int };
			return func(a_min, a_max);
		}
	}
}
