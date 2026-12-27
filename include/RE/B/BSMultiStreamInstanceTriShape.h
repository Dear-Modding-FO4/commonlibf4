#pragma once

#include "RE/B/BSGraphics.h"
#include "RE/B/BSInstanceTriShape.h"
#include "RE/B/BSMultiBoundAABB.h"
#include "RE/B/BSTArray.h"
#include "RE/N/NiRTTI.h"

namespace RE
{
	class __declspec(novtable) BSMultiStreamInstanceTriShape :
	    public BSInstanceTriShape  // 000
	{
	public:
		static constexpr auto RTTI{ RTTI::BSMultiStreamInstanceTriShape };
		static constexpr auto VTABLE{ VTABLE::BSMultiStreamInstanceTriShape };
		static constexpr auto Ni_RTTI{ Ni_RTTI::BSMultiStreamInstanceTriShape };

		struct GroupHeader
		{
		public:
			// members
			NiPoint3      boundCenter;        // 00
			NiPoint3      boundExtent;        // 0C
			std::uint32_t triangleCount;      // 18, triangles times instances
			std::uint32_t instanceCount;      // 1C
			std::uint32_t floatsPerInstance;  // 20, half floats
		};
		static_assert(sizeof(GroupHeader) == 0x24);

		struct InstanceGroup
		{
		public:
			// members
			BSMultiBoundAABB          bound;          // 00
			BSGraphics::VertexBuffer* instanceData;   // 40
			std::uint32_t             triangleCount;  // 48, triangles times instances
			std::uint32_t             instanceCount;  // 4C
			bool                      visible;        // 50
			bool                      hidden;         // 51
		};
		static_assert(offsetof(InstanceGroup, instanceData) == 0x40);
		static_assert(offsetof(InstanceGroup, visible) == 0x50);
		static_assert(sizeof(InstanceGroup) == 0x60);

		// override (BSInstanceTriShape)
		const NiRTTI* GetRTTI() const override  // 02
		{
			static REL::Relocation<const NiRTTI*> rtti{ BSMultiStreamInstanceTriShape::Ni_RTTI };
			return rtti.get();
		}

		void          BeginAddingInstances(std::uint32_t a_floatsPerInstance) override;                                                                // 42
		void          AddInstances(std::uint32_t a_count, const std::uint16_t* a_data) override;                                                       // 43
		void          DoneAddingInstances(BSTArray<std::uint32_t>& a_handles) override;                                                                // 44
		bool          GetIsAddingInstances() override;                                                                                                 // 45
		std::uint32_t AddGroup(std::uint32_t a_count, const std::uint16_t* a_data, std::uint32_t a_floatsPerInstance, float a_boundPadding) override;  // 46
		void          RemoveGroup(std::uint32_t a_handle) override;                                                                                    // 47 - unchecked; lowers the count even for a removed slot

		// Copies the data; a_handles must outlive the queue entry
		void AddGroupQueued(const GroupHeader& a_header, const std::uint16_t* a_data, BSTArray<std::uint32_t>& a_handles)
		{
			using func_t = void (*)(BSMultiStreamInstanceTriShape*, const GroupHeader&, const std::uint16_t*, BSTArray<std::uint32_t>&);
			static REL::Relocation<func_t> func{ ID::BSMultiStreamInstanceTriShape::AddGroupQueued };
			func(this, a_header, a_data, a_handles);
		}

		static void RemoveFromGroupAttachQueue(BSTArray<std::uint32_t>* a_handles)
		{
			using func_t = void (*)(BSTArray<std::uint32_t>*);
			static REL::Relocation<func_t> func{ ID::BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue };
			func(a_handles);
		}

		// members
		BSTArray<InstanceGroup*> groups;                  // 170, removed slots are null
		std::uint32_t            trianglesPerInstance;    // 188
		std::uint32_t            maxInstancesPerGroup;    // 18C
		float                    maxFar;                  // 190
		std::uint32_t            pad194;                  // 194
		std::uint16_t*           buildData;               // 198
		std::uint32_t            buildInstanceCount;      // 1A0
		std::uint32_t            buildFloatsPerInstance;  // 1A4
		std::uint32_t            activeGroupCount;        // 1A8
		std::uint32_t            pad1AC;                  // 1AC
	};
	static_assert(offsetof(BSMultiStreamInstanceTriShape, groups) == 0x170);
	static_assert(offsetof(BSMultiStreamInstanceTriShape, maxFar) == 0x190);
	static_assert(offsetof(BSMultiStreamInstanceTriShape, buildData) == 0x198);
	static_assert(offsetof(BSMultiStreamInstanceTriShape, activeGroupCount) == 0x1A8);
	static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1B0);
}
