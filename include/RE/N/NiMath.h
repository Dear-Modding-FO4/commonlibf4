#pragma once

namespace RE
{
	namespace NiMath
	{
		// Cosine over one turn; filled at startup, then constant
		[[nodiscard]] inline std::span<const float, 512> GetCosTable()
		{
			static REL::Relocation<const float*> table{ ID::NiMath::CosTable };
			return std::span<const float, 512>{ table.get(), 512 };
		}
	}
}
