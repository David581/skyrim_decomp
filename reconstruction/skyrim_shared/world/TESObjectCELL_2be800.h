// Source exposure: mixed (community declarations; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; declarations follow the merged unit TESObjectCELL_2be7c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESObjectREFR, TESBoundObject, BGSListForm, ExtraDataList, extraList, formType, forms, data, objectReference, OBJ_REFR, BSTArray, iterator, begin, end, empty, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueryLockList: GUESS(low); the name of the merged unit ExtraDataList_163940
// IsOnLockList2be800, at, entries, count, member, unk00, unk08, unk0c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uintptr_t unk00;
    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
};

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
};

template <class T>
class BSTArray
{
public:
    // an empty array has no storage to hand out
    struct iterator
    {
        bool operator!=(const iterator& other) const { return at != other.at; }
        T& operator*() const { return *at; }
        iterator& operator++()
        {
            ++at;
            return *this;
        }
        T* at;
    };
    iterator begin() { return iterator{empty() ? nullptr : entries}; }
    iterator end() { return iterator{empty() ? nullptr : entries + count}; }
    bool empty() const { return count == 0; }

    T* entries;
    std::uint32_t capacity;
    std::uint32_t unk0c;
    std::uint32_t count;
};

class BGSListForm : public TESForm
{
public:
    // 20
    BSTArray<TESForm*> forms;
};

class ExtraDataList
{
public:
    TESForm* QueryLockList();
};

class TESObjectCELL
{
public:
    bool IsOnLockList2be800(TESObjectREFR* member);

    std::uint8_t unk00[0x48];
    // 48
    ExtraDataList extraList;
};

static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference base object at 0x40");
static_assert(offsetof(BGSListForm, forms) == 0x20, "form list entries at 0x20");
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "cell extra data at 0x48");
