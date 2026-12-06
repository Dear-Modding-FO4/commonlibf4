#pragma once

namespace REL
{
	// NG/AE row to this runtime's; a_ogMissing: ascending rows OG lacks.
	[[nodiscard]] constexpr std::optional<std::uint32_t> ToRuntimeIndex(
		std::uint32_t                  a_index,
		std::span<const std::uint32_t> a_ogMissing,
		REX::FModule::Runtime          a_runtime = REX::FModule::GetRuntimeIndex()) noexcept
	{
		if (a_runtime != REX::FModule::Runtime::kOG) {
			return a_index;
		}
		std::uint32_t shift = 0;
		for (const auto missing : a_ogMissing) {
			if (missing == a_index) {
				return std::nullopt;
			}
			if (missing < a_index) {
				++shift;
			}
		}
		return a_index - shift;
	}

	// Inverse of ToRuntimeIndex: this runtime's row to its NG/AE row.
	[[nodiscard]] constexpr std::uint32_t FromRuntimeIndex(
		std::uint32_t                  a_index,
		std::span<const std::uint32_t> a_ogMissing,
		REX::FModule::Runtime          a_runtime = REX::FModule::GetRuntimeIndex()) noexcept
	{
		if (a_runtime != REX::FModule::Runtime::kOG) {
			return a_index;
		}
		for (const auto missing : a_ogMissing) {
			if (missing <= a_index) {
				++a_index;
			}
		}
		return a_index;
	}
}
