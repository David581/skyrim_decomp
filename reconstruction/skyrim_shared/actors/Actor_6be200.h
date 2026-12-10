// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ExtraList, ReadLockGuard, flags, extraList, lock, HasExtra, LockForRead, FlagIsSet: GUESS(low); stand-in members and classes
// BSReadWriteLock, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6be200: CRASHLOGGER_PDB(59818@2026.10.24); the size is known, no name
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread;
    std::uint32_t lockValue;
};

// FlagIsSet: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool FlagIsSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    std::uint32_t shifted = a_flags >> a_bit;
    return (shifted & 1u) == 1u;
}

class ReadLockGuard
{
public:
    explicit ReadLockGuard(BSReadWriteLock& a_lock) :
        lock(&a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;
};

class ExtraList
{
public:
    bool HasExtra(std::uint32_t a_type);

    std::uint8_t pad00[0x18];
    BSReadWriteLock lock;
};

static_assert(sizeof(ExtraList) == 0x20, "ExtraList size");

class Actor
{
public:
    bool Function6be200();  // compared: 0x6be200

    std::uint8_t pad00[0x70];
    ExtraList extraList;
    std::uint8_t pad90[0x204 - 0x90];  // 0x70 + sizeof(ExtraList) = 0x90
    std::uint32_t flags;
};
