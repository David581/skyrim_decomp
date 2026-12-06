// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraLinkedRef, TESObjectREFR: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, next, CreateRefHandle, extraList, linkedRefs, LinkedRef, keyword, refr, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: GUESS(low) STANDIN; a plain stand-in for the community handle alias of the same name
// ExtraDataList::AddLinkedRefChild167ae0, ExtraDataList::AddLinkedRefChild167cf0, recordKind, LinkedRefArray, capacity, inlineStorage, gap04, storage, heapEntries, inlineEntry, count, entries, begin, end, value, kind, owner, child, linked, link, links, last: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class BGSKeyword;
class TESObjectREFR;

class ObjectRefHandle
{
public:
    ObjectRefHandle() noexcept :
        value(0)
    {
    }

    std::uint32_t value;
};

// One link of a reference: the keyword it is filed under and the linked reference.
struct LinkedRef
{
    BGSKeyword*    keyword;
    TESObjectREFR* refr;
};

// A small array with room for one link inside the record; more links move to the heap.
struct LinkedRefArray
{
    LinkedRef* entries()
    {
        return inlineStorage ? &storage.inlineEntry : storage.heapEntries;
    }

    LinkedRef* begin() { return entries(); }
    LinkedRef* end() { return entries() + count; }

    // 00
    std::uint32_t capacity : 31;
    std::uint32_t inlineStorage : 1;
    std::uint32_t gap04;
    // 08
    union
    {
        LinkedRef* heapEntries;
        LinkedRef  inlineEntry;
    } storage;
    // 18
    std::uint32_t count;
};
static_assert(0x18 == offsetof(LinkedRefArray, count), "link count follows the storage");

// The record holding a reference's links.
class ExtraLinkedRef : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x50);

    // 10
    LinkedRefArray linkedRefs;
};
static_assert(0x28 == offsetof(ExtraLinkedRef, linkedRefs) + offsetof(LinkedRefArray, count), "link count");

class ExtraDataList
{
public:
    // Tells every linked reference that the owner is its linked child under the link's keyword.
    void AddLinkedRefChild167ae0(TESObjectREFR* owner);

    BSExtraData* GetByType(ExtraDataType kind) const;
    void AddLinkedRefChild167cf0(const ObjectRefHandle& child, BGSKeyword* keyword);

    std::uint8_t unk00[0x20];
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();

    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "the reference's extra data list");
