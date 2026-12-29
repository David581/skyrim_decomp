// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers and the merged hkTrackerTypeLayout.h, community declarations, sibling-build symbol names and sibling declarations, momusdigital/f4_decomp@ac7151ed among them).
// Code origin: the body is written from the pinned image listing; the classes and their inline functions follow the merged hkTrackerTypeLayout.h (reconstruction/bshavok/hkTrackerTypeLayout.h, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// hkTrackerCachedHashMapLayoutHandler: EXE_RTTI STANDIN; declared again because the merged hkTrackerCachedHashMapLayoutHandler_ac6580.h derives it from hkReferencedObject and does not have CreateLayout
// hkTrackerTypeLayout: EXE_RTTI STANDIN; declared again because the merged hkTrackerTypeLayout.h has one 16-bit member at 0x3C, of which this function sets the second byte alone
// hkTrackerLayoutHandler: EXE_RTTI STANDIN; as in the merged hkTrackerTypeLayout.h, which cannot be included because of hkTrackerTypeLayout; the view stops before slot 04, AppendBlocks, which is not used here
// hkTrackerLayoutCalculator, hkTrackerTypeTreeCache: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views as in the merged hkTrackerTypeLayout.h, with the functions that are called here
// getLayout, TYPE_CLASS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkTrackerTypeLayout.h
// hkReferencedObject_ac63a0: STANDIN GUESS(low); hkReferencedObject with the inline constructor and the release that the shared header leaves out
// hkTrackerMember, hkTrackerArray, hkMemoryRouter, allocator58, ExpandOne, AddMember, CreateLayout, TlsGetValue, g_hkMemoryRouterTlsSlot, g_havokHeap20bce08, ParseTypeab9aa0: GUESS(low) STANDIN; as in the merged hkTrackerTypeLayout.h
// intern: GUESS(low); as in the merged hkTrackerTypeTreeCache_abe3e0.h
// NewType, SetLayout, RemoveReference: GUESS(low); the merged hkTrackerCachedHashMapLayoutHandler_ac6580.h, TypeParser_ac2790.h (there SetCreator) and other headers declare them on views of their own
// g_name19c0728, g_name19c0740, g_name19c0758: GUESS(low); a type name, the name of a pointer to that type and a member name, named by address
// type, offset, size, name, flags, members, parents, alignment, unk3C, unk3D, fullScan, unk00, unk10, nodeCache: GUESS(low)
// a_type, a_size, a_fullScan, a_name, a_offset, a_index, a_calculator, a_cache, a_text, a_kind, a_layout, router, object, added, member: GUESS(low)
// hkArray, hkArrayUtil, hkBool, hkMemoryAllocator, hkReferencedObject, hkTrackerTypeTreeNode: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkBool.h"
#include "hkReferencedObject.h"
#include "hkTrackerTypeTreeNode_abb950.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of the memory router every thread has: only its heap for objects is used here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t     g_hkMemoryRouterTlsSlot;
extern hkMemoryAllocator g_havokHeap20bce08;

extern const char g_name19c0728[];
extern const char g_name19c0740[];
extern const char g_name19c0758[];

// One member of a tracked class: where it lies and what type it has.
struct hkTrackerMember
{
    const hkTrackerTypeTreeNode* type;    // 00
    std::uint16_t                offset;  // 08
    std::uint16_t                size;    // 0A
    const char*                  name;    // 10
    std::uint32_t                flags;   // 18
};
static_assert(offsetof(hkTrackerMember, name) == 0x10, "hkTrackerMember::name offset");
static_assert(sizeof(hkTrackerMember) == 0x20, "hkTrackerMember size");

// A Havok array that starts empty and grows by one element at a time.
template <class T>
struct hkTrackerArray : public hkArray<T>
{
    // An empty array without storage of its own.
    hkTrackerArray() : hkArray<T>(nullptr) {}

    // Adds an element, which the caller fills in, and returns it.
    T& ExpandOne()
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(g_havokHeap20bce08, this, sizeof(T));
        }
        T* const added = this->_data + this->_size;
        ++this->_size;
        return *added;
    }
};
static_assert(sizeof(hkTrackerArray<hkTrackerMember>) == 0x10, "hkTrackerArray size");

// A counted object that starts with one reference.
class hkReferencedObject_ac63a0 : public hkReferencedObject
{
public:
    // The creator holds the first reference.
    hkReferencedObject_ac63a0() { referenceCount = 1; }

    void RemoveReference() const;  // callee at 0xaa2770
};

// What the memory tracker knows about the layout of one type.
class hkTrackerTypeLayout : public hkReferencedObject_ac63a0
{
public:
    // The layout of a type that has no members yet.
    hkTrackerTypeLayout(const hkTrackerTypeTreeNode* a_type, std::uint16_t a_size, bool a_fullScan) :
        type(a_type),
        alignment(8),
        size(a_size),
        unk3C(false),
        unk3D(false),
        fullScan(a_fullScan)
    {}
    ~hkTrackerTypeLayout() override;

    // The class allocator: a block from the calling thread's memory router, marked as untagged (size 0xFFFF).
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* const object = static_cast<hkReferencedObject*>(router->allocator58->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = 0xFFFF;
        return object;
    }

    // Records one member.
    void AddMember(const char* a_name, std::uint16_t a_offset, std::uint16_t a_size, const hkTrackerTypeTreeNode* a_type)
    {
        hkTrackerMember& member = members.ExpandOne();
        member.type = a_type;
        member.offset = a_offset;
        member.size = a_size;
        member.name = a_name;
        member.flags = 0;
    }

    const hkTrackerTypeTreeNode*                 type;       // 10
    hkTrackerArray<hkTrackerMember>              members;    // 18
    hkTrackerArray<const hkTrackerTypeTreeNode*> parents;    // 28
    std::uint8_t                                 alignment;  // 38
    std::uint16_t                                size;       // 3A
    hkBool                                       unk3C;      // 3C
    hkBool                                       unk3D;      // 3D
    hkBool                                       fullScan;   // 3E
};
static_assert(offsetof(hkTrackerTypeLayout, members) == 0x18, "hkTrackerTypeLayout::members offset");
static_assert(offsetof(hkTrackerTypeLayout, parents) == 0x28, "hkTrackerTypeLayout::parents offset");
static_assert(offsetof(hkTrackerTypeLayout, size) == 0x3A, "hkTrackerTypeLayout::size offset");
static_assert(offsetof(hkTrackerTypeLayout, unk3D) == 0x3D, "hkTrackerTypeLayout::unk3D offset");
static_assert(offsetof(hkTrackerTypeLayout, fullScan) == 0x3E, "hkTrackerTypeLayout::fullScan offset");
static_assert(sizeof(hkTrackerTypeLayout) == 0x40, "hkTrackerTypeLayout size");

// Keeps the type nodes and the names of the memory tracker.
class hkTrackerTypeTreeCache
{
public:
    // guess: gives a type node of the given kind and name. What the flag asks for is not known.
    const hkTrackerTypeTreeNode* NewType(std::int32_t a_kind, const char* a_name, bool);  // callee at 0xabe2d0
    const char*                  intern(const char* a_text);                             // callee at 0xabe3e0
};

// The type tree of a type given as text. Callee at 0xab9aa0, declared only.
const hkTrackerTypeTreeNode* ParseTypeab9aa0(const char* a_name, hkTrackerTypeTreeCache& a_cache);

// A partial view of the object that works out layouts.
class hkTrackerLayoutCalculator : public hkReferencedObject
{
public:
    static constexpr std::int32_t TYPE_CLASS = 18;

    const hkTrackerTypeLayout* getLayout(const hkTrackerTypeTreeNode* a_type);                                // callee at 0xac2720
    void                       SetLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerTypeLayout* a_layout);  // callee at 0xac2790

    std::uint8_t            unk10[0x20];  // 10
    hkTrackerTypeTreeCache* nodeCache;    // 30
};
static_assert(offsetof(hkTrackerLayoutCalculator, nodeCache) == 0x30, "hkTrackerLayoutCalculator::nodeCache offset");

// Knows the layout of a class that the reflection data does not describe.
class hkTrackerLayoutHandler : public hkReferencedObject
{
public:
    // The layout of a type this handler is responsible for.
    virtual hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator);  // 03
};

// Knows the layout of the hash maps that keep the hash of every key.
class hkTrackerCachedHashMapLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03, compared: 0xac63a0
};
