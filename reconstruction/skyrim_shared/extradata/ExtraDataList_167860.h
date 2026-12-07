// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, BSExtraData, ExtraLinkedRef, LinkedRef, keyword, refr, linkedRefs, BGSKeyword, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::FindKeywordForLinkedRef, LinkedRefStore167860, flagsAndCapacity, storage, count, at, kLinkedRefExtraType, header08: GUESS(low)
// 0x167860 ExtraDataList::FindKeywordForLinkedRef
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class TESObjectREFR;

class BSExtraData
{
public:
    // vtable pointer and the next link of the chain
    void* header00;
    BSExtraData* header08;
};

// Small array with one inline element: the top bit of the first word marks inline storage.
template <class T>
struct LinkedRefStore167860
{
    T& at(std::uint32_t index)
    {
        T* first = static_cast<std::int32_t>(flagsAndCapacity) < 0 ? storage.local : storage.heap;
        return first[index];
    }

    std::uint32_t flagsAndCapacity;
    union Storage
    {
        T* heap;
        T local[1];
    } storage;
    std::uint32_t count;
};

class ExtraLinkedRef : public BSExtraData
{
public:
    struct LinkedRef
    {
        BGSKeyword* keyword;
        TESObjectREFR* refr;
    };

    // 10
    LinkedRefStore167860<LinkedRef> linkedRefs;
};
static_assert(offsetof(ExtraLinkedRef, linkedRefs) == 0x10, "linked reference array place");
static_assert(sizeof(ExtraLinkedRef) == 0x30, "count after one inline entry");

constexpr std::uint32_t kLinkedRefExtraType = 0x50;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);
    bool FindKeywordForLinkedRef(TESObjectREFR* target, BGSKeyword** keywordOut);  // compared: 0x167860
};
