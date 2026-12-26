#pragma once

#include "RE/B/BSFixedString.h"
#include "RE/B/BSTHashMap.h"
#include "RE/N/NiNode.h"
#include "RE/N/NiPointer.h"
#include "RE/N/NiTransform.h"

namespace RE
{
	class __declspec(novtable) BSFlattenedBoneTree :
		public NiNode  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSFlattenedBoneTree };
		static constexpr auto VTABLE{ VTABLE::BSFlattenedBoneTree };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSFlattenedBoneTree };

		class FlattenedBone
		{
		public:
			NiTransform       local;
			NiTransform       world;
			std::int16_t      parent;
			std::int16_t      child;
			std::uint16_t     childCount;
			std::int16_t      sibling;
			NiPointer<NiNode> node;
			BSFixedString     name;
			bool              deferredAttach;
		};
		static_assert(sizeof(FlattenedBone) == 0xA0);

		BSFlattenedBoneTree() :
			NiNode(0)
		{}

		explicit BSFlattenedBoneTree(std::uint32_t a_numChildren) :
			NiNode(a_numChildren)
		{
			REX::EMPLACE_VTABLE(this);
		}

		F4_HEAP_REDEFINE_ALIGNED_NEW(BSFlattenedBoneTree);

		// Refreshes the bones' world transforms from their nodes
		// The engine only calls this after its own downward passes.
		void UpdateBoneArray()
		{
			using func_t = decltype(&BSFlattenedBoneTree::UpdateBoneArray);
			static REL::Relocation<func_t> func{ ID::BSFlattenedBoneTree::UpdateBoneArray };
			func(this);
		}

		[[nodiscard]] static BSFlattenedBoneTree* Find(NiAVObject* a_root, std::int32_t a_maxDepth)
		{
			using func_t = decltype(&BSFlattenedBoneTree::Find);
			static REL::Relocation<func_t> func{ ID::BSFlattenedBoneTree::Find };
			return func(a_root, a_maxDepth);
		}

		[[nodiscard]] NiNode* GetOrCreateBoneNode(const BSFixedString& a_boneName, bool& a_deferredAttach)
		{
			using func_t = decltype(&BSFlattenedBoneTree::GetOrCreateBoneNode);
			static REL::Relocation<func_t> func{ ID::BSFlattenedBoneTree::GetOrCreateBoneNode };
			return func(this, a_boneName, a_deferredAttach);
		}

		// members
		std::int32_t                            boneCount{ 0 };
		std::int32_t                            boneCountExpanded{ 0 };
		FlattenedBone*                          bone{ nullptr };
		BSTHashMap<BSFixedString, std::int32_t> boneMap;
	};
	static_assert(sizeof(BSFlattenedBoneTree) == 0x180);
}
