// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; the owner class is from the CrashLogger PDB hint.
// Actor, ClearExtraArrows: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraListLock, ExtraListLockGuard, ExtraList, RemoveByType, LockWrite, UnlockWrite, extraList, lock: GUESS(low)
#pragma once

#include <cstdint>

class ExtraListLock
{
public:
    void LockWrite();
    void UnlockWrite();

    std::uint8_t unk00[0x8];
};

// Holds the lock for the scope; the pointer test mirrors the release path of the shipped code.
class ExtraListLockGuard
{
public:
    explicit ExtraListLockGuard(ExtraListLock* target) :
        lock(target)
    {
        lock->LockWrite();
    }

    ~ExtraListLockGuard()
    {
        if (lock) {
            lock->UnlockWrite();
        }
    }

    ExtraListLock* lock;
};

class ExtraList
{
public:
    bool RemoveByType(std::uint32_t type);

    std::uint8_t unk00[0x18];
    ExtraListLock lock;  // 18
};

class Actor
{
public:
    void ClearExtraArrows();

    std::uint8_t unk00[0x70];
    ExtraList extraList;  // 70
};
