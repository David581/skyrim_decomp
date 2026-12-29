// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations through hkMemoryAllocator_aaa830.h; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the destructor ~StructArrayImplementation body is adapted from the Fallout 4 decompilation; layout, offsets and the map search from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_e_o2.cpp:878
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:174
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// StructArrayImplementation: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataArrayImpl, hkRefPtr, hkArrayBase, getClass, MemberData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkDataObjectTracker, removeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkArrayBase::data, hkArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members are _data and _size there
// hkDataWorldDict, tracker, hkDataClassImpl, getWorld, ArrayMultiMap, Entry, value, next, findKey, remove, entries: GUESS(low)
// memSizeAndFlags, referenceCount, externalCount, Unk_01-Unk_05, unk00, type, allocator, ptr, capacityAndFlags, a_key, a_value, a_index, a_array, a_allocator: GUESS(low); slot names unknown, placeholders by slot
// hkDataRefCounted, removeExternalReference, clearAndDeallocate, name, values, memberData, arraysFromClass, classOfElements: GUESS(low); not declared under this name and scope in the cited sources
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

class hkDataRefCounted
{
public:
    // A new object is not tagged with a size and has no external references.
    hkDataRefCounted() :
        memSizeAndFlags(0xFFFF),
        referenceCount(0),
        externalCount(0)
    {}
    virtual ~hkDataRefCounted() {}  // 00

    void addExternalReference() { ++externalCount; }

    void removeExternalReference()
    {
        if (--externalCount == 0) {
            delete this;
        }
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
    std::int32_t  externalCount;    // 0C
};
static_assert(sizeof(hkDataRefCounted) == 0x10, "hkDataRefCounted size");

class hkDataClassImpl;

class hkDataArrayImpl : public hkDataRefCounted
{
public:
    virtual void                   Unk_01() = 0;          // 01
    virtual void                   Unk_02() = 0;          // 02
    virtual void                   Unk_03() = 0;          // 03
    virtual void                   Unk_04() = 0;          // 04
    virtual void                   Unk_05() = 0;          // 05
    virtual const hkDataClassImpl* getClass() const = 0;  // 06
};

// Several values under one key: the entries of a key form a list.
struct ArrayMultiMap
{
    struct Entry
    {
        const hkDataArrayImpl* value;  // 00
        std::int32_t           next;   // 08
    };

    std::int32_t findKey(const void* a_key) const;                 // callee at 0xc60ae0
    void         remove(const void* a_key, std::int32_t a_index);  // callee at 0xc61b20

    void remove(const void* a_key, const hkDataArrayImpl* a_value)
    {
        for (std::int32_t i = findKey(a_key); i != -1; i = entries[i].next) {
            if (a_value == entries[i].value) {
                remove(a_key, i);
                break;
            }
        }
    }

    Entry* entries;  // 00
};

// The world's record of which arrays were made for which class.
struct hkDataObjectTracker
{
    void removeArray(const hkDataArrayImpl* a_array) { arraysFromClass.remove(a_array->getClass(), a_array); }

    std::uint8_t  unk00[0xA8];      // 00
    ArrayMultiMap arraysFromClass;  // A8
};
static_assert(offsetof(hkDataObjectTracker, arraysFromClass) == 0xA8, "hkDataObjectTracker::arraysFromClass offset");

struct hkDataWorldDict
{
    std::uint8_t         unk00[0x10];  // 00
    hkDataObjectTracker* tracker;      // 10
};

class hkDataClassImpl : public hkDataRefCounted
{
public:
    virtual hkDataWorldDict* getWorld() const = 0;  // 01
};

// A counted reference that is given up with its owner.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (ptr) {
            ptr->removeExternalReference();
        }
        ptr = nullptr;
    }

    T* ptr;  // 00
};

template <class T>
struct hkArrayBase
{
    // Gives the elements back to their allocator, unless the array does not own them.
    void clearAndDeallocate(hkMemoryAllocator& a_allocator)
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            a_allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// An array of structures, kept as one array of values for each member.
class StructArrayImplementation : public hkDataArrayImpl
{
public:
    struct MemberData
    {
        const char*      name;    // 00
        hkDataArrayImpl* values;  // 08
    };

    ~StructArrayImplementation() override;  // compared: 0xc5d9e0

    void                   Unk_01() override;
    void                   Unk_02() override;
    void                   Unk_03() override;
    void                   Unk_04() override;
    void                   Unk_05() override;
    const hkDataClassImpl* getClass() const override;

    hkArrayBase<MemberData>   memberData;       // 10
    hkRefPtr<hkDataClassImpl> classOfElements;  // 20
    void*                     type;             // 28
    hkMemoryAllocator*        allocator;        // 30
};
static_assert(offsetof(StructArrayImplementation, allocator) == 0x30, "StructArrayImplementation::allocator offset");
