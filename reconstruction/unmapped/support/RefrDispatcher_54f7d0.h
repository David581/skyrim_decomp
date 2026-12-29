// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the lock, the arrays and the counted object come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance: EXE_RTTI; the members are those that the constructor at 0x54cee0 sets, which the merged unmapped/support/FreeFunction_54cee0.h declares without the class name
// RefrDispatcher: GUESS(low); the class of the object that callers reach through the data at 0x31df410, named as in the merged unit skyrim/controls/PlayerControls_7b0010.h
// SyncRecord, SyncRecordArray, SyncInstancePtr, a_place, RefrDispatcher::CreateInstance, a_capacity, a_count, a_instance, a_object, a_size, lock, recordCount, records, participants, instances, unk00, unk08, unk10, unk18, unk90, unk98: GUESS(low)
// hkReferencedObject, hkRefPtr: from bshavok/hkReferencedObject_af3a50.h; BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h; BSTArray, BSTSmallArray, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3c39c0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// What an animation keeps about one of its participants.
struct SyncRecord
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SyncRecord) == 0x18, "SyncRecord size");

// The records of an animation, three of them inside the object. The included BSTSmallArray has no constructor that makes room.
class SyncRecordArray : public BSTSmallArrayHeapAllocator<3 * sizeof(SyncRecord)>, public BSTArrayBase
{
public:
    // Starts empty with room for a number of records.
    explicit SyncRecordArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<3 * sizeof(SyncRecord)>> functor(this);
        InitialReserve(functor, a_capacity, sizeof(SyncRecord));
    }
    ~SyncRecordArray();  // callee at 0x5514f0, declared only
};
static_assert(sizeof(SyncRecordArray) == 0x58, "SyncRecordArray size");

// An animation that several actors play together.
class BGSSynchronizedAnimationInstance : public hkReferencedObject
{
public:
    explicit BGSSynchronizedAnimationInstance(std::uint32_t a_count) : recordCount(a_count), records(a_count), unk90(0), unk98(0) {}
    ~BGSSynchronizedAnimationInstance() override;  // 00, declared only

    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x551700, declared only

    BSReadWriteLock                 lock;          // 10
    std::uint32_t                   unk18;         // 18
    std::uint32_t                   recordCount;   // 1C
    SyncRecordArray                 records;       // 20
    BSTSmallArray<std::uint64_t, 1> participants;  // 78
    std::uint64_t                   unk90;         // 90
    std::uint32_t                   unk98;         // 98
};
static_assert(offsetof(BGSSynchronizedAnimationInstance, records) == 0x20, "BGSSynchronizedAnimationInstance::records offset");
static_assert(offsetof(BGSSynchronizedAnimationInstance, participants) == 0x78, "BGSSynchronizedAnimationInstance::participants offset");
static_assert(sizeof(BGSSynchronizedAnimationInstance) == 0xA0, "BGSSynchronizedAnimationInstance size");

// A counted pointer to an animation. The included pointer class does not have Havok's functions for a place that is given.
class SyncInstancePtr : public hkRefPtr<BGSSynchronizedAnimationInstance>
{
public:
    static void* operator new(std::size_t, void* a_place) { return a_place; }
    static void  operator delete(void*, void*) {}  // the image has it as a function of its own at 0x5516f0

    using hkRefPtr<BGSSynchronizedAnimationInstance>::operator=;
};
static_assert(sizeof(SyncInstancePtr) == 0x8, "SyncInstancePtr size");

// Owns the running animations. Partial view: only the members used here.
class RefrDispatcher
{
public:
    void CreateInstance(SyncInstancePtr& a_instance, std::uint32_t a_count);  // compared: 0x54f7d0

    std::uint64_t             unk00;      // 00
    BSTArray<SyncInstancePtr> instances;  // 08
    BSReadWriteLock           lock;       // 20
};
static_assert(offsetof(RefrDispatcher, instances) == 0x08, "RefrDispatcher::instances offset");
static_assert(offsetof(RefrDispatcher, lock) == 0x20, "RefrDispatcher::lock offset");
