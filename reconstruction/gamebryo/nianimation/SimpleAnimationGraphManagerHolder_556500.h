// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// animationGraphManager, loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function556500, Function553b40, LoadingTaskPointer, refCount, unk0C, a_null: GUESS(low)
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

class SimpleAnimationGraphManagerLoadingTask
{
public:
    virtual ~SimpleAnimationGraphManagerLoadingTask();

    // Runs before the task is let go.
    void Function553b40();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Owning pointer to the loading task; the last release deletes it through its destructor.
class LoadingTaskPointer
{
public:
    LoadingTaskPointer& operator=(std::nullptr_t)
    {
        SimpleAnimationGraphManagerLoadingTask* old = _ptr;
        if (old) {
            _ptr = nullptr;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {  // the reference count is an interlocked counter
                delete old;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    SimpleAnimationGraphManagerLoadingTask* operator->() const { return _ptr; }

    SimpleAnimationGraphManagerLoadingTask* _ptr;  // 0
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    // Finishes and releases the loading task when there is one.
    void Function556500();

    void*              animationGraphManager;  // 08
    LoadingTaskPointer loadingTask;            // 10
};
static_assert(offsetof(SimpleAnimationGraphManagerHolder, loadingTask) == 0x10, "loading task offset");
