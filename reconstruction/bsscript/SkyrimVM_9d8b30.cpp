// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d8b30 SkyrimVM::CloseUserLog
// Adapted bodies: none
#include "SkyrimVM_9d8b30.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace
{
    class SpinLockGuard
    {
    public:
        explicit SpinLockGuard(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(0); }

        ~SpinLockGuard()
        {
            if (lock) {
                // Order the ownership read before unlocking.
                _mm_lfence();
                if (lock->owningThread == GetCurrentThreadId()) {
                    if (lock->lockCount == 1) {
                        lock->owningThread = 0;
                        // Publish the cleared owner before releasing the lock.
                        _mm_mfence();
                        // Release only the final acquisition.
                        _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                    } else {
                        // Drop one recursive acquisition atomically.
                        _InterlockedDecrement(&lock->lockCount);
                    }
                }
            }
        }

    private:
        BSSpinLock* lock;
    };
}

#include <cstring>

namespace
{
    class ScriptAllocationScope
    {
    public:
        ScriptAllocationScope() : previous(allocationContext_tls_0x768)
        {
            constexpr std::uint32_t scriptLogAllocation = 20;
            allocationContext_tls_0x768 = scriptLogAllocation;
        }

        ~ScriptAllocationScope() { allocationContext_tls_0x768 = previous; }

    private:
        std::uint32_t previous;
    };
}

inline UserLogEntry* UserLogMap::Find(const char* const& a_name) const
{
    std::uint32_t hash;
    HashLogName(hash, a_name);
    if (!entries) {
        return nullptr;
    }
    auto* entry = &entries[hash & (capacity - 1)];
    if (!entry->next) {
        return nullptr;
    }
    do {
        if (entry->name == a_name) {
            return entry;
        }
        entry = entry->next;
    } while (entry != sentinel);
    return nullptr;
}

void SkyrimVM::CloseUserLog(const char* const& a_name)
{
    SpinLockGuard guard(&userLogMapLock);
    auto* found = userLogMap.Find(a_name);
    if (!found) {
        return;
    }

    auto* logger = found->logger;
    ScriptAllocationScope allocation;
    delete logger;

    std::uint32_t hash;
    HashLogName(hash, a_name);
    if (!userLogMap.entries) {
        return;
    }
    auto* entry = &userLogMap.entries[hash & (userLogMap.capacity - 1)];
    if (!entry->next) {
        return;
    }

    UserLogEntry* previous = nullptr;
    do {
        if (entry->name == a_name) {
            auto* next = entry->next;
            if (next == userLogMap.sentinel) {
                if (previous) {
                    previous->next = userLogMap.sentinel;
                }
                entry->next = nullptr;
                ReleaseUserLogName(&entry->name);
            } else {
                entry->next = nullptr;
                ReleaseUserLogName(&entry->name);
                memcpy_s(entry, sizeof(*entry), next, sizeof(*entry));
                next->next = nullptr;
            }
            ++userLogMap.freeCount;
            break;
        }
        previous = entry;
        entry = entry->next;
    } while (entry != userLogMap.sentinel);
}
