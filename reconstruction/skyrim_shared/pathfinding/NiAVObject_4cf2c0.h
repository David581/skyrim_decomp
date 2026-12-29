// Source exposure: mixed (pinned image listing and RTTI, CrashLogger PDB names, CommonLibSSE-NG declarations, project headers including bshavok/bhkWorld_104ac30.h and its sibling-build symbol labels, and name and similarity reports for momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed. Sibling sources were not opened while drafting.)
// Code origin: original reconstruction from the pinned image listing. Names are labelled in the header. The collision filter and intrusive pointer implementations come from the included project headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. NiAVObject_4cf2c0.h lists the helper resemblances reported by tools/check_origin.py.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:313 resembles BSTArray::ConstructItems (CC0-1.0; not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:218 resembles BSTArray::Add (CC0-1.0; not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14075fae0.cpp:144 resembles BSNavmeshObstacleData::operator new (CC0-1.0; not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_c_o2.cpp:864 resembles NiAVObjectArray::GetAt (CC0-1.0; not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (CC0-1.0; not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (CC0-1.0; not opened, nothing adapted)
// NiAVObject, NiNode, BSTArrayBase, BSTArrayHeapAllocator, BSTArray, bhkCollisionObject, BGSCollisionLayer, BSNavmeshObstacleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// NiAVObject::AddNavmeshObstaclesRecursive, BSNavmeshReferenceObstacleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::IAllocatorFunctor, NiAVObject::collisionObject, bhkCollisionObject::GetRigidBody, BGSCollisionLayer::flags, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::AddUninitialized, BSTArrayHeapAllocator::QBuffer, BSTArrayHeapAllocator::QAllocSize, BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate, BGSCollisionLayer::GetCollisionLayerFromIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names the sibling also declares, not opened while drafting
// BSTArrayBase::iSize, BSTArrayHeapAllocator::pBuffer, BSTArrayHeapAllocator::iAllocSize, BSTArrayAllocatorFunctor::pAllocator, BSTArray::Add, BSTArray::ConstructItems, BGSCollisionLayer::IsNavmeshObstacle, BSNavmeshObstacleData::owner, BSNavmeshObstacleData::rigidBody, BSNavmeshObstacleData::Function4cf4a0, BSNavmeshReferenceObstacleArray::ObstacleA, NiAVObjectArray, NiAVObjectArray::GetAt, NiAVObjectArray::base, NiAVObjectArray::maxSize, NiAVObjectArray::firstFree, IsKindOf, AsBhkCollisionObject, g_bhkCollisionObjectRTTI: GUESS(low)
// unk00, unk10, unk20, unk48, unk99, unk9A, kNoIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include "bscore/MemoryManager.h"
#include "bshavok/bhkWorld_104ac30.h"

extern NiRTTI g_bhkCollisionObjectRTTI;

// The rigid body assignment calls the routine compared in unmapped/support/Obj4d31c0.cpp.
template <>
NiPointer<bhkRigidBody>& NiPointer<bhkRigidBody>::operator=(bhkRigidBody* a_object);  // callee at 0x4d31c0

class BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    std::uint32_t iSize;  // 00
};

class BSTArrayHeapAllocator
{
public:
    // Returns the backing heap buffer pointer.
    void* QBuffer() const { return pBuffer; }
    // Returns the allocated capacity in elements.
    std::uint32_t QAllocSize() const { return iAllocSize; }
    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Appends one item to the array, growing storage through the allocator functor if needed.
    // noinline: own body at 0x4d3ad0, compared by unmapped/support/BSNavmeshObstacleData_4d3ad0.cpp; the image calls it out of line from 0x4cf2c0
    __declspec(noinline) std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
        if (index != kNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }
    // Placement-constructs a_count copies of a_item starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class BGSCollisionLayer
{
public:
    static BGSCollisionLayer* GetCollisionLayerFromIndex(std::uint32_t a_index);
    // Tests whether this collision layer marks geometry as a navmesh obstacle.
    bool IsNavmeshObstacle() const { return ((flags >> 2) & 1) != 0; }
    std::uint8_t  unk00[0x38];
    std::uint32_t flags;  // 38
};

class BSNavmeshReferenceObstacleArray;

class BSNavmeshObstacleData : public NiRefObject
{
public:
    BSNavmeshObstacleData();
    void Function4cf4a0();
    // Allocates 16-byte aligned storage for obstacle data via MemoryManager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }
    static void  operator delete(void* a_ptr);
    BSNavmeshReferenceObstacleArray* owner;      // 10
    NiPointer<bhkRigidBody>          rigidBody;  // 18
    std::uint8_t                     unk20[0x79];
    bool                             unk99;      // 99
    std::uint8_t                     unk9A[0x26];
};
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint64_t                                                     unk10;      // 10
    BSTArray<NiPointer<BSNavmeshObstacleData>, BSTArrayHeapAllocator> ObstacleA;  // 18
};

class NiAVObject : public NiObject
{
public:
    bool AddNavmeshObstaclesRecursive(const NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles, bool a_flag);
    std::uint8_t        unk10[0x30];
    NiPointer<NiObject> collisionObject;  // 40
    std::uint8_t        unk48[0xC8];
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

struct NiAVObjectArray
{
    virtual ~NiAVObjectArray();
    // Returns the child pointer at a_index.
    NiAVObject*   GetAt(std::uint32_t a_index) const { return base[a_index]; }
    NiAVObject**  base;       // 08
    std::uint16_t maxSize;    // 10
    std::uint16_t firstFree;  // 12
};

class NiNode : public NiAVObject
{
public:
    NiAVObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// Walks the Gamebryo RTTI chain to test whether a_object derives from a_type.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Performs a runtime RTTI cast from NiObject to bhkCollisionObject.
inline bhkCollisionObject* AsBhkCollisionObject(NiObject* a_object)
{
    return IsKindOf(&g_bhkCollisionObjectRTTI, a_object) ? static_cast<bhkCollisionObject*>(a_object) : nullptr;
}
