// Source exposure: mixed (the pinned image listing; similar sibling bodies named below; bscore/BSStorage.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141450000_a_f4.cpp:111 resembles CallbackPtr::~CallbackPtr (CC0-1.0); nothing was adapted from it
// BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSStorage.h, labelled there
// StackCallbackArchive, LoadCallbacks, LoadCallback, StackCallback, refCount, CallbackPtr, callback, released, CallbackReceiver, Add, a_storage, a_version, a_receiver, a_callback: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSStorage.h"

class StackCallback
{
public:
    virtual ~StackCallback();
    long refCount;   // 08
};

class CallbackPtr
{
public:
    CallbackPtr() = default;
    // Lets the callback go; the last holder frees it.
    ~CallbackPtr()
    {
        auto* released = callback;
        // Only the thread dropping the last reference deletes the callback.
        if (released && _InterlockedDecrement(&released->refCount) == 0) {
            delete released;
        }
    }

private:
    StackCallback* callback = nullptr;
};

class CallbackReceiver
{
public:
    virtual ~CallbackReceiver();
    virtual void Add(const CallbackPtr& a_callback) = 0;
};

bool LoadCallback(BSStorage& a_storage, std::uint32_t a_version, CallbackPtr& a_callback);  // external: 0x9b2780

class StackCallbackArchive
{
public:
    bool LoadCallbacks(BSStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver);  // compared: 0x9e7d00
};
