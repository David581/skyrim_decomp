// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentPlayerControls: EXE_RTTI
// Func2_1406FC2B0: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it on IMovementSetPlayerControls, which this class implements
// BSReadWriteLock, LockForWrite, UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoWriteLock, BSAutoWriteLock::lock, pad00, lock10, value18, pad1C, flag2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    volatile std::uint32_t _writerThread;  // 0
    volatile std::uint32_t _lock;          // 4
};

// Scoped write lock over an optional lock.
struct BSAutoWriteLock
{
    explicit BSAutoWriteLock(BSReadWriteLock* a_lock) :
        lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~BSAutoWriteLock()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;
};

// Offsets are relative to the object the methods receive.
class MovementHandlerAgentPlayerControls
{
public:
    // CrashLogger names the interface IMovementSetPlayerControls; this is the handler that implements it.
    void Func2_1406FC2B0(std::uint32_t a_value);  // compared: 0x7a4a10

    std::uint8_t    pad00[0x10];  // 00
    BSReadWriteLock lock10;       // 10
    std::uint32_t   value18;      // 18
    std::uint8_t    pad1C[0x10];  // 1C
    bool            flag2C;       // 2C
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, flag2C) == 0x2C, "flag2C");
