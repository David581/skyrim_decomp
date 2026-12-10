// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, ClearExtraArrows, BSReadWriteLock, UnlockForWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrowStore, WriteLockGuard, LockForWrite, Function157020, extraArrows, lock: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t data[0x8];
};

struct ArrowStore
{
    void Function157020(std::uint32_t size);

    std::uint8_t pad00[0x18];
    BSReadWriteLock lock;
};

class WriteLockGuard
{
public:
    explicit WriteLockGuard(BSReadWriteLock* a_lock) :
        lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~WriteLockGuard()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* lock;
};

class Actor
{
public:
    void ClearExtraArrows();

    std::uint8_t pad00[0x70];
    ArrowStore extraArrows;
};
static_assert(offsetof(Actor, extraArrows) == 0x70, "Actor::extraArrows offset");
