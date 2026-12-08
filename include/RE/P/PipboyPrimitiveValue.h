#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/P/PipboyValue.h"

namespace RE
{
	namespace detail
	{
		template <class T>
		struct PipboyPrimitiveTraits;

		template <>
		struct PipboyPrimitiveTraits<bool>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_bool_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_bool_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kBool };
			static constexpr auto CTOR{ ID::PipboyPrimitiveValue::boolean::ctor };
		};

		template <>
		struct PipboyPrimitiveTraits<std::int8_t>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_char_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_char_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kInt8 };
		};

		template <>
		struct PipboyPrimitiveTraits<std::uint8_t>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_unsignedchar_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_unsignedchar_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kUint8 };
		};

		template <>
		struct PipboyPrimitiveTraits<std::int32_t>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_int_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_int_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kInt32 };
			static constexpr auto CTOR{ ID::PipboyPrimitiveValue::int32::ctor };
		};

		template <>
		struct PipboyPrimitiveTraits<std::uint32_t>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_unsignedint_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_unsignedint_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kUint32 };
			static constexpr auto CTOR{ ID::PipboyPrimitiveValue::uint32::ctor };
		};

		template <>
		struct PipboyPrimitiveTraits<float>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_float_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_float_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kFloat };
			static constexpr auto CTOR{ ID::PipboyPrimitiveValue::float32::ctor };
		};

		template <>
		struct PipboyPrimitiveTraits<RE::BSFixedString>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_BSFixedString_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_BSFixedString_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kString };
		};

		template <>
		struct PipboyPrimitiveTraits<RE::BSFixedStringCS>
		{
			static constexpr auto RTTI{ RE::RTTI::PipboyPrimitiveValue_BSFixedStringCS_ };
			static constexpr auto VTABLE{ RE::VTABLE::PipboyPrimitiveValue_BSFixedStringCS_ };
			static constexpr auto TYPE{ PipboyValue::SERIALIZATION_DATA_TYPE::kString };
			static constexpr auto CTOR{ ID::PipboyPrimitiveValue::fixedStringCS::ctor };
		};
	}

	template <class T>
	class __declspec(novtable) PipboyPrimitiveValue :
		public PipboyValue
	{
	public:
		using Traits = detail::PipboyPrimitiveTraits<T>;

		static constexpr auto RTTI{ Traits::RTTI };
		static constexpr auto VTABLE{ Traits::VTABLE };

		PipboyPrimitiveValue(T a_value, PipboyValue* a_parent) :
			PipboyValue(a_parent), m_value(a_value)
		{
			REX::EMPLACE_VTABLE(this);
		}

		// override
		virtual void                    CleanDirtyToGame() override {}                                                                                              // 01
		virtual void                    Serialize([[maybe_unused]] Json::Value* a_json) override {}                                                                 // 02
		virtual void                    SerializeChanges([[maybe_unused]] BSBinarySerializer& a_serializer, [[maybe_unused]] bool a_fullSerialization) override {}  // 03
		virtual SERIALIZATION_DATA_TYPE GetType() override { return Traits::TYPE; }                                                                                 // 04

		void ctor(T a_value, PipboyValue* a_parent)
			requires requires { Traits::CTOR; }
		{
			using func_t = decltype(&PipboyPrimitiveValue::ctor);
			static REL::Relocation<func_t> func{ Traits::CTOR };
			func(this, a_value, a_parent);
		}

		operator T() const
		{
			return m_value;
		}

		// members
		T m_value;  // 0x18
	};
	static_assert(sizeof(PipboyPrimitiveValue<bool>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<std::int8_t>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<std::uint8_t>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<std::int32_t>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<std::uint32_t>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<float>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<BSFixedString>) == 0x20);
	static_assert(sizeof(PipboyPrimitiveValue<BSFixedStringCS>) == 0x20);
}
