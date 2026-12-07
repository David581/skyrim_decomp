// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; no community name for this function.
// ExtraListLock, ExtraListLockGuard, ExtraList, HasType, LockRead, UnlockRead, Function6be200, flags204, extraList, lock: GUESS(low)
#pragma once

#include <cstdint>

class ExtraListLock
{
public:
    void LockRead();
    void UnlockRead();

    std::uint8_t unk00[0x8];
};

// Holds the lock for the scope; the pointer test mirrors the release path of the shipped code.
class ExtraListLockGuard
{
public:
    explicit ExtraListLockGuard(ExtraListLock* target) :
        lock(target)
    {
        lock->LockRead();
    }

    ~ExtraListLockGuard()
    {
        if (lock) {
            lock->UnlockRead();
        }
    }

    ExtraListLock* lock;
};

class ExtraList
{
public:
    bool HasType(std::uint32_t type);

    std::uint8_t unk00[0x18];
    ExtraListLock lock;  // 18
};

class Actor
{
public:
    bool Function6be200();

    std::uint8_t unk00[0x70];
    ExtraList extraList;  // 70
    std::uint8_t unk98[0x204 - 0x70 - sizeof(ExtraList)];
    std::uint32_t flags204;  // 204
};
