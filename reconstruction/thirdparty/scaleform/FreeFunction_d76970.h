// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TryAcquireCommit: CRASHLOGGER_PDB(59818@2026.10.24)
// EventWithCommit, CommitLock, CommitLock::Locker: STANDIN GUESS(low)
// unk00, flag08, flag09, unk0A, lock10, DoLock, Unlock: GUESS(low)
// Functione14600, Functione14e40: GUESS(low)
// Adapted bodies: none known. The origin check reports the Locker::~Locker body of the header as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT) and the same body in its powerof3/CommonLibSSE fork; that file was not opened while drafting, nothing was adapted from it, and the one-line body was written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

// Callee at 0xe14600: acquires the lock object (name unknown).
void Functione14600(void* a_lock);
// Callee at 0xe14e40: releases the lock object (name unknown).
void Functione14e40(void* a_lock);

// Stand-in for the event's lock; the lock body is opaque to this unit.
struct CommitLock {
    void DoLock() { Functione14600(this); }
    void Unlock() { Functione14e40(this); }

    // Holds the lock for the lifetime of the scope.
    class Locker {
    public:
        explicit Locker(CommitLock* a_lock) : lock(a_lock) { lock->DoLock(); }
        ~Locker() { lock->Unlock(); }

    private:
        CommitLock* lock;
    };

    std::uint8_t unk00[0x8];
};

// Stand-in for the event object, limited to the fields this unit touches. The two state flags are
// shared with waiting threads; each is read and written on its own as a single byte.
struct EventWithCommit {
    std::uint8_t unk00[0x8];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile bool flag08;
    volatile bool flag09;
    std::uint8_t unk0A[0x6];
    CommitLock lock10;
};
static_assert(offsetof(EventWithCommit, flag08) == 0x8, "flag08 offset");
static_assert(offsetof(EventWithCommit, lock10) == 0x10, "lock10 offset");

bool TryAcquireCommit(EventWithCommit* a_event);  // compared: 0xd76970
