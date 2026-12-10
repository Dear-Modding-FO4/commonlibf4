#pragma once

#include "RE/B/BSResource_ErrorCode.h"
#include "RE/B/BSTSmartPointer.h"

namespace RE::BSResource
{
	class Location;
	class Stream;

	[[nodiscard]] ErrorCode GetOrCreateStream(const char* a_fileName, BSTSmartPointer<Stream>& a_result, bool a_writable = false, Location* a_optionalStart = nullptr);

	inline void RegisterLocation(Location* a_location, std::uint32_t a_priority)
	{
		using func_t = decltype(&RegisterLocation);
		static REL::Relocation<func_t> func{ RE::ID::BSResource::RegisterLocation };
		return func(a_location, a_priority);
	}

	// Returns a_name when it already holds a_prefix as a path component
	[[nodiscard]] inline const char* PrepareName(char* a_buffer, std::uint32_t a_bufferSize, const char* a_name, const char* a_prefix)
	{
		using func_t = decltype(&PrepareName);
		static REL::Relocation<func_t> func{ RE::ID::BSResource::PrepareName };
		return func(a_buffer, a_bufferSize, a_name, a_prefix);
	}
}
