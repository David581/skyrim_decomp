// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d8d40 SkyrimVM::WriteUserLog
// Adapted bodies: none
#include "SkyrimVM_9d8d40.h"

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
    const auto* name = a_name;
    do {
        if (entry->name == name) {
            return entry;
        }
        entry = entry->next;
    } while (entry != sentinel);
    return nullptr;
}

bool SkyrimVM::WriteUserLog(const char* const& a_name, const char* a_message, std::uint32_t a_severity)
{
    bool written = false;
    SpinLockGuard guard(&userLogMapLock);
    auto* entry = userLogMap.Find(a_name);
    if (entry && entry->logger) {
        written = true;
        entry->logger->WriteLine(a_message, a_severity);
    }
    return written;
}
