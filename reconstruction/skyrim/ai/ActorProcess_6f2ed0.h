// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f2ed0, MiddleHighProcessData_6f2ed0: GUESS(low) STANDIN; partial views, because the merged views of the two classes keep the members used here as bytes
// AnimationObjectArray_6f2ed0, AnimationSet_6f2ed0, AnimationRequests_6f2ed0, IntrusiveObject_6f2ed0: GUESS(low) STANDIN; what the data points at, by the use made of it here
// TESForm_6f2ed0: STANDIN EXE_RTTI; declared again because the compared code reads the result of GetEquippedItemTypeId as a signed number, unlike the merged skyrim/ai/ActorProcess_6f1190.h
// TESForm_6f2ed0::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileManager_6f2ed0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); AnimationFileManagerSingleton there
// Functionbe7920, g_animationFileManager31e0b30: GUESS(low)
// ActorProcess_6f2ed0::GetEquippedLeftHand, ActorProcess_6f2ed0::GetEquippedRightHand: GUESS(low); as in the merged skyrim/ai/ActorProcess_6f1190.h
// ActorProcess_6f2ed0::Function6f2ed0, ActorProcess_6f2ed0::middleHigh, a_item, a_request, a_keep, a_free, a_other, kNoItemType, g_float20b7010: GUESS(low)
// items, capacity, size, objects, request, current, next, requests, spare, lock, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTSmartPointer.h"

class TESForm_6f2ed0
{
public:
    static std::int16_t GetEquippedItemTypeId(TESForm_6f2ed0* a_item);  // callee at 0x1d74a0
};

class AnimationFileManager_6f2ed0
{
public:
    void Functionbe7920(void* a_request);  // callee at 0xbe7920
};

extern AnimationFileManager_6f2ed0* g_animationFileManager31e0b30;  // data at 0x31e0b30

// A growable array of objects that this function never reads.
class AnimationObjectArray_6f2ed0
{
public:
    void Clear(bool a_free);  // callee at 0x6bd610

    bool IsEmpty() const { return size == 0; }

    // Exchanges the storage of two arrays.
    void Swap(AnimationObjectArray_6f2ed0& a_other)
    {
        const std::uint32_t oldSize = size;
        size = a_other.size;
        a_other.size = oldSize;
        const std::uint32_t oldCapacity = capacity;
        capacity = a_other.capacity;
        a_other.capacity = oldCapacity;
        void* const oldItems = items;
        items = a_other.items;
        a_other.items = oldItems;
    }

    void*         items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(AnimationObjectArray_6f2ed0) == 0x18, "AnimationObjectArray_6f2ed0 size");

// Objects and the request that the animation file manager got for them.
struct AnimationSet_6f2ed0
{
    AnimationObjectArray_6f2ed0 objects;  // 00
    void*                       request;  // 18
};
static_assert(sizeof(AnimationSet_6f2ed0) == 0x20, "AnimationSet_6f2ed0 size");

struct AnimationRequests_6f2ed0
{
    std::uint64_t       unk00[5];  // 00
    AnimationSet_6f2ed0 current;   // 28
    AnimationSet_6f2ed0 next;      // 48
};
static_assert(offsetof(AnimationRequests_6f2ed0, next) == 0x48, "AnimationRequests_6f2ed0::next offset");

// Something counted that the data holds.
class IntrusiveObject_6f2ed0 : public BSIntrusiveRefCounted
{
public:
    virtual ~IntrusiveObject_6f2ed0();  // 00
};

struct MiddleHighProcessData_6f2ed0
{
    std::uint64_t                           unk000[55];  // 000
    AnimationRequests_6f2ed0*               requests;    // 1B8
    std::uint64_t                           unk1C0[2];   // 1C0
    AnimationObjectArray_6f2ed0             spare;       // 1D0
    BSSpinLock                              lock;        // 1E8
    BSTSmartPointer<IntrusiveObject_6f2ed0> unk1F0;      // 1F0
    std::int16_t                            unk1F8;      // 1F8; the item type of the left hand
    std::int16_t                            unk1FA;      // 1FA; the item type of the right hand
    float                                   unk1FC;      // 1FC
    std::uint32_t                           unk200[65];  // 200
    std::int16_t                            unk304;      // 304
    std::int16_t                            unk306;      // 306
};
static_assert(offsetof(MiddleHighProcessData_6f2ed0, requests) == 0x1B8, "MiddleHighProcessData_6f2ed0::requests offset");
static_assert(offsetof(MiddleHighProcessData_6f2ed0, lock) == 0x1E8, "MiddleHighProcessData_6f2ed0::lock offset");
static_assert(offsetof(MiddleHighProcessData_6f2ed0, unk1FC) == 0x1FC, "MiddleHighProcessData_6f2ed0::unk1FC offset");
static_assert(offsetof(MiddleHighProcessData_6f2ed0, unk304) == 0x304, "MiddleHighProcessData_6f2ed0::unk304 offset");

class ActorProcess_6f2ed0
{
public:
    static constexpr std::int16_t kNoItemType = -1;

    void Function6f2ed0(bool a_keep);  // compared: 0x6f2ed0

    TESForm_6f2ed0* GetEquippedLeftHand() const;   // callee at 0x6eb4a0
    TESForm_6f2ed0* GetEquippedRightHand() const;  // callee at 0x6eb4b0

    std::uint64_t                 unk00;       // 00
    MiddleHighProcessData_6f2ed0* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess_6f2ed0, middleHigh) == 0x08, "ActorProcess_6f2ed0::middleHigh offset");

extern float g_float20b7010;  // data at 0x20b7010
