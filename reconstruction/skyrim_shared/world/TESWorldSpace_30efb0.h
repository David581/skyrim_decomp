// Source exposure: mixed (community headers; sibling sources; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: adapted; the bodies named in the Adapted bodies line follow the cited ones, the declarations follow community headers and merged units.
// Adapted bodies: TESWorldSpace::AddMultiBoundRef from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f5.cpp:356; NiTMapBase::NiTMapBase, NiTMapBase::GetAt and NiTMapBase::SetAt from the merged bssystem/NiStream_ee3980.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f5.cpp:356
// TESObjectREFR, TESObjectREFR::GetHandle, TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::location, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTMapItem, NiTMapItem::next, NiTMapItem::first, NiTMapItem::second, NiTPointerAllocator, NiTMapBase, NiTMapBase::_capacity, NiTMapBase::_data, NiTMapBase::_size, NiTPointerMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// The adapted body of AddMultiBoundRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MultiBoundMarkerData, MultiBoundMarkerData::MultiBoundIntersectsCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMalloc: SYMBOLS(fo4-pdb)
// TESObjectREFR::Function301a50: GUESS(low); the name of the merged unit skyrim_shared/refs/TESObjectREFR_301a50.h
// g_multiBoundBase31df240, g_multiBoundBase31df250: GUESS(low); the names of the merged skyrim_shared/refs/TESObjectREFR_301be0.h
// hash_function, key_eq, assign_value, clear_value, malloc_value, free_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of RE/N/NiTMap.h
// a_ref, a_handle, a_x, a_y, a_key, a_value, a_mapped, a_hashSize, a_size, a_lhs, a_rhs, FloorToInt, context, extent: GUESS(low)
// TESWorldSpace, TESForm, NiPoint3 and the types beside them: from skyrim_shared/world/TESWorldSpace_2f3bf0.h and its headers; BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_194880.h; BSSimpleList, BSTEventSink, IAnimationGraphManagerHolder, MemoryContextScope: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_d_o2.cpp:189 resembles NiTMapBase::NiTMapBase (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_b_f4.cpp:675 resembles NiTMapBase::GetAt (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14068cf70.cpp:315 resembles FloorToInt (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSSimpleList.h"
#include "bscore/BSTEventSink.h"
#include "bscore/MemoryContextScope.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"
#include "skyrim_shared/world/TESWorldSpace_2f3bf0.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A placed object, as far as this unit reads it. The merged TESObjectREFR_69ff80.h builds on the same form class, but its handle has no copy
// constructor, so it is passed by value; this function passes a handle by address.
class TESObjectREFR :
    public TESForm,                             // 00
    public BSHandleRefObject,                   // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder         // 38
{
public:
    ObjectRefHandle GetHandle();         // callee at 0x2f60c0
    NiPoint3*       Function301a50();    // callee at 0x301a50

    TESBoundObject* objectReference;  // 40
    NiPoint3        angle;            // 48
    NiPoint3        location;         // 54
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

extern TESBoundObject* g_multiBoundBase31df240;  // data at 0x31df240
extern TESBoundObject* g_multiBoundBase31df250;  // data at 0x31df250

// The test of a multibound's volume against a cell of the world's grid.
class MultiBoundMarkerData
{
public:
    static bool MultiBoundIntersectsCell(ObjectRefHandle a_handle, std::int32_t a_x, std::int32_t a_y);  // callee at 0x1912a0
};

void* NiMalloc(std::size_t a_sizeInBytes);  // callee at 0xeac790

// One link of a chain of a map.
template <class Key, class T>
class NiTMapItem
{
public:
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 10
};

template <class T>
class NiTPointerAllocator;

// Chained hash table: an array of bucket heads and an entry count.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    using value_type = NiTMapItem<Key, T>;

    // Makes an empty table of the given number of buckets.
    NiTMapBase(std::uint32_t a_hashSize)
    {
        _capacity = a_hashSize;
        _size = 0;
        _data = static_cast<value_type**>(NiMalloc(sizeof(value_type*) * _capacity));
        std::memset(_data, 0, sizeof(value_type*) * _capacity);
    }
    virtual ~NiTMapBase();                                                   // 00
    virtual std::uint32_t hash_function(Key a_key) const;                    // 01
    virtual bool          key_eq(Key a_lhs, Key a_rhs) const;                // 02
    virtual void          assign_value(value_type* a_value, Key a_key, T a_mapped);  // 03
    virtual void          clear_value(value_type* a_value);                  // 04
    virtual value_type*   malloc_value() = 0;                                // 05
    virtual void          free_value(value_type* a_value) = 0;               // 06

    // Gives the value stored under a key; false when the key is not in the table.
    bool GetAt(Key a_key, T& a_value) const
    {
        const std::uint32_t hash = hash_function(a_key);
        for (value_type* item = _data[hash]; item; item = item->next) {
            if (key_eq(a_key, item->first)) {
                a_value = item->second;
                return true;
            }
        }
        return false;
    }

    // Stores a value under a key.
    void SetAt(Key a_key, T a_value)
    {
        const std::uint32_t hash = hash_function(a_key);
        for (value_type* item = _data[hash]; item; item = item->next) {
            if (key_eq(a_key, item->first)) {
                item->second = a_value;
                return;
            }
        }
        value_type* item = malloc_value();
        assign_value(item, a_key, a_value);
        item->next = _data[hash];
        _data[hash] = item;
        ++_size;
    }

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
    std::uint32_t _size;      // 18
};

// The map with pointer-sized items, on the engine heap.
template <class Key, class T>
class NiTPointerMap : public NiTMapBase<NiTPointerAllocator<std::uintptr_t>, Key, T>
{
public:
    using value_type = NiTMapItem<Key, T>;

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiTPointerMap(std::uint32_t a_hashSize = 37) : NiTMapBase<NiTPointerAllocator<std::uintptr_t>, Key, T>(a_hashSize) {}
    ~NiTPointerMap() override;

    value_type* malloc_value() override;
    void        free_value(value_type* a_value) override;
};
static_assert(sizeof(NiTPointerMap<std::uint32_t, BSSimpleList<TESObjectREFR*>*>) == 0x20, "NiTPointerMap size");
