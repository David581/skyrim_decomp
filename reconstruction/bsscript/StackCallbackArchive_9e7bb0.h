// Source exposure: mixed (the pinned image listing; community declarations and lock release; names from the 2013 linker map; sibling symbol-file names; bscore/BSStorage.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the release of the list follows the community code named below.
// Adapted bodies: CallbackList::Unlock is similar to BSSpinLock::Unlock in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSStorage.h, labelled there
// BSContainer, ForEachResult, ForEach, ForEachCounter: SYMBOLS(tesv-2013-map)
// StackCallbackArchive, SaveCallbacks, StackCallback, Slot01, Slot02, Slot03, Save, CallbackNode, CallbackList, TryLock, Lock, locked, callback, next, head, acquired, node, SaveCallbacksFunctor, storage, success, count, kStop, kContinue, Functor, a_functor, a_storage, a_callback, a_callbacks, unknown00, unknown0C: GUESS(low)
// CallbackList::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSStorage.h"

class StackCallback
{
public:
    virtual ~StackCallback();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual bool Save(BSStorage& a_storage) = 0;
};

struct CallbackNode
{
    StackCallback* callback;
    CallbackNode* next;
};

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        kStop,
        kContinue
    };
}

class CallbackList
{
public:
    void Lock() const
    {
        bool acquired;
        do {
            acquired = TryLock();
        } while (!acquired);
        _mm_mfence();  // Order list reads after taking the lock.
    }
    // Takes the list if it is free.
    bool TryLock() const
    {
        return _InterlockedCompareExchange(&locked, 1, 0) == 0;  // Take the free lock atomically.
    }
    // Frees the list.
    void Unlock() const
    {
        _mm_mfence();  // Publish list reads before releasing.
        _InterlockedCompareExchange(&locked, 0, 1);  // Release the held lock atomically.
    }

    // Calls the functor for each queued callback under the lock until it returns false.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        Lock();
        for (auto* node = head; node; node = node->next) {
            if (a_functor(node->callback) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
        Unlock();
    }

    std::uint8_t unknown00[8];
    mutable long locked;  // 08
    std::uint8_t unknown0C[0x0C];
    CallbackNode* head;   // 18
};

// Counts the queued callbacks.
struct ForEachCounter
{
    // Starts at none.
    ForEachCounter() : count(0) {}

    // Counts one callback and goes on.
    BSContainer::ForEachResult operator()(StackCallback* const&)
    {
        ++count;
        return BSContainer::ForEachResult::kContinue;
    }

    std::uint32_t count;
};

// Saves each queued callback while every save so far succeeded; stops at the first failure.
struct SaveCallbacksFunctor
{
    // Starts without a failure.
    explicit SaveCallbacksFunctor(BSStorage& a_storage) : storage(a_storage), success(true) {}

    // Saves one callback; a failure ends the walk.
    BSContainer::ForEachResult operator()(StackCallback* const& a_callback)
    {
        success = success && a_callback->Save(storage);
        return success ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    BSStorage& storage;
    bool success;
};

class StackCallbackArchive
{
public:
    bool SaveCallbacks(BSStorage& a_storage, CallbackList& a_callbacks);  // compared: 0x9e7bb0
};
