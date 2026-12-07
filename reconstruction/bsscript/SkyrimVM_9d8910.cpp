// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d8910 SkyrimVM::OpenUserLog
// Adapted bodies: none
#include "SkyrimVM_9d8910.h"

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

extern "C" __declspec(dllimport) int __cdecl isalnum(int a_ch);

inline void* SkyrimScript::Logger::operator new(std::size_t a_size) throw()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0, false);
}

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

inline void UserLogMap::SetLog(const char* const& a_name, SkyrimScript::Logger* const& a_logger)
{
    IgnorePreviousUserLog previous;
    InsertUserLog(&tableState, a_name, a_logger, previous);
}

bool SkyrimVM::OpenUserLog(const char* const& a_name)
{
    bool valid = true;
    for (auto* p = a_name; *p && valid; ++p) {
        const char ch = *p;
        valid = isalnum(ch) != 0 || ch == ' ' || ch == '_';
    }

    SpinLockGuard guard(&userLogMapLock);
    bool opened;
    if (valid) {
        const auto* entry = userLogMap.Find(a_name);
        if (!entry || !entry->logger) {
            opened = true;
            ScriptAllocationScope allocation;
            userLogMap.SetLog(a_name, new SkyrimScript::Logger(a_name, g_userLogDirectory));
        } else {
            opened = false;
        }
    } else {
        opened = false;
    }
    return opened;
}
