// Source exposure: mixed (the pinned image listing; community declarations, sibling sources and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, Functionbe7dc0, lockA, loads, unk80, LoadQueue_be7410, Find, kNotFound, QueuedLoad_be7410, LoadPointer_be7410, BSSpinLock, Unlock, Recordbebc80: from the included headers, labelled there
// AnimationFileGroup_bea420, Write, IAnimationStreamWrite, Unk_0A: from the included headers, labelled there
// LockGuard_be7dc0, AcquireSpinLock1b4d80, a_lock, a_pauses, WriteLoad, a_load, a_stream, written, guard, held, index, count: GUESS(low)
#pragma once

#include "AnimationFileGroup_bea420.h"
#include "AnimationFileManagerSingleton_be7410.h"

// Waits until the lock is free and takes it: BSSpinLock::Lock as a function of its own.
// noexcept: the target's exception data has no entry for this call; the declaration in bscore/BSSpinLock.h gives it one.
void AcquireSpinLock1b4d80(BSSpinLock* a_lock, std::uint32_t a_pauses) noexcept;  // callee at 0x1b4d80

// Holds a spin lock for a scope; the merged LockGuard_be7410 takes it through the other declaration.
class LockGuard_be7dc0
{
public:
    // Takes a_lock.
    explicit LockGuard_be7dc0(BSSpinLock& a_lock) :
        held(&a_lock)
    {
        AcquireSpinLock1b4d80(held, 0);
    }

    // Lets go of the lock, if one is held.
    ~LockGuard_be7dc0()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    BSSpinLock* held;  // 00
};

// Writes the files of a load. The two headers describe the same object by different names.
inline bool WriteLoad(Recordbebc80* a_load, IAnimationStreamWrite& a_stream)
{
    return reinterpret_cast<AnimationFileGroup_bea420*>(a_load)->Write(a_stream);
}
