// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, RemoveByType, _extraData, _lock, BaseExtraList, BSExtraData, ExtraLinkedRef, LinkedRef, keyword, refr, linkedRefs, presence, BGSKeyword, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::ClearLinkedRefs, LinkedRefStore1678f0, flagsAndCapacity, storage, count, data, ReleaseHeap, kLinkedRefExtraType, header00, header08, table, head, writerThread, lockCount, held: GUESS(low)
// 0x1678f0 ExtraDataList::ClearLinkedRefs
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class TESObjectREFR;

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread;
    std::uint32_t lockCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& target) : held(&target) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

class BSExtraData
{
public:
    // vtable pointer and the next link of the chain
    void* header00;
    BSExtraData* header08;
};

// Small array with one inline element: the top bit of the first word marks inline storage.
template <class T>
struct LinkedRefStore1678f0
{
    T* data()
    {
        return static_cast<std::int32_t>(flagsAndCapacity) < 0 ? storage.local : storage.heap;
    }

    void ReleaseHeap();

    void clear()
    {
        if (data()) {
            ReleaseHeap();
            count = 0;
        }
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
    LinkedRefStore1678f0<LinkedRef> linkedRefs;
};
static_assert(offsetof(ExtraLinkedRef, linkedRefs) == 0x10, "linked reference array place");
static_assert(sizeof(ExtraLinkedRef) == 0x30, "count after one inline entry");

constexpr std::uint32_t kLinkedRefExtraType = 0x50;

class BaseExtraList
{
public:
    void* table;
    BSExtraData* head;
    void* presence;
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);
    bool RemoveByType(std::uint32_t type);
    void ClearLinkedRefs();  // compared: 0x1678f0

    BaseExtraList _extraData;
    // 18
    BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "lock place");
