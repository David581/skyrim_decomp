// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSmallBlockAllocator, RequestDecommit, PopUnusedBlockPages, BSCriticalSection, lock: CRASHLOGGER_PDB(59818@2026.10.24)
// RTL_CRITICAL_SECTION, BSAutoLock, Lock, Unlock, criticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;
    std::int32_t   lockCount;
    std::int32_t   recursionCount;
    void*          owningThread;
    void*          lockSemaphore;
    std::uintptr_t spinCount;
};
static_assert(sizeof(RTL_CRITICAL_SECTION) == 0x28, "RTL_CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* criticalSection);

class BSCriticalSection
{
public:
    void Lock() { EnterCriticalSection(&criticalSection); }
    void Unlock() { LeaveCriticalSection(&criticalSection); }

    RTL_CRITICAL_SECTION criticalSection;
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    T* lock;
};

class BSSmallBlockAllocator
{
public:
    void RequestDecommit();
    void PopUnusedBlockPages();

    std::uint8_t      unk00[0x1208]; // 0000
    BSCriticalSection lock;          // 1208
};
static_assert(offsetof(BSSmallBlockAllocator, lock) == 0x1208, "BSSmallBlockAllocator::lock offset");
