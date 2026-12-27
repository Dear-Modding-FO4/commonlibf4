#pragma once

#include "RE/B/BSTArray.h"
#include "RE/B/BSTriShape.h"
#include "RE/N/NiRTTI.h"

namespace RE
{
	class __declspec(novtable) BSInstanceTriShape :
	    public BSTriShape  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSInstanceTriShape };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSInstanceTriShape };

		// add
		virtual void          BeginAddingInstances(std::uint32_t a_floatsPerInstance) = 0;                                                                // 42
		virtual void          AddInstances(std::uint32_t a_count, const std::uint16_t* a_data) = 0;                                                       // 43
		virtual void          DoneAddingInstances(BSTArray<std::uint32_t>& a_handles) = 0;                                                                // 44
		virtual bool          GetIsAddingInstances() = 0;                                                                                                 // 45
		virtual std::uint32_t AddGroup(std::uint32_t a_count, const std::uint16_t* a_data, std::uint32_t a_floatsPerInstance, float a_boundPadding) = 0;  // 46
		virtual void          RemoveGroup(std::uint32_t a_handle) = 0;                                                                                    // 47
	};
	static_assert(sizeof(BSInstanceTriShape) == 0x170);
}
