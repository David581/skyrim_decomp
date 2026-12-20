// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueStorage, LocalMap, actorValues, entries, baseValues, modifiers, Modifiers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueStorage::ClearBaseValues: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, LockForWrite, UnlockForWrite, _writerThread, _lock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, GetSingleton, Deallocate, BSFixedString, free: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::EnsureInit, AutoMemContext, AutoMemContext::~AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// g_allocContext_tls_0x768, g_actorValueStorageLock, kEmptyString, MemoryManager::instance, MemoryManager::initState: GUESS(low)
// AutoMemContext::previous, BSFixedString::data, BSWriteLockGuard::lock: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0; AutoMemContext resemblance, not opened while drafting, nothing adapted)
// Origin note: BSWriteLockGuard ctor/dtor resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:127,132 (MIT); that file was not opened while drafting and nothing was adapted.
#pragma once

#include <cstdint>
#include <cstddef>

// The allocation context of the running thread; heap calls tag their blocks with it.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// The shared empty text.
extern const char kEmptyString[];

// Switches the thread's allocation context for one scope and restores the previous one on exit.
struct AutoMemContext
{
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_allocContext_tls_0x768 = previous;
    }

    std::uint32_t previous;  // 0
};

class BSReadWriteLock
{
public:
    void LockForWrite();  // external: 0xce32d0
    void UnlockForWrite();  // external: 0xce3520

    std::uint32_t _writerThread;  // 0
    std::uint32_t _lock;  // 4
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : lock(a_lock)
    {
        lock.LockForWrite();
    }

    ~BSWriteLockGuard()
    {
        lock.UnlockForWrite();
    }

    BSReadWriteLock& lock;  // 0
};

class MemoryManager
{
public:
    // The heap is set up on first use.
    static MemoryManager& GetSingleton()
    {
        if (initState != 2) {
            instance.EnsureInit(&initState);
        }
        return instance;
    }

    void EnsureInit(std::uint32_t* a_state);  // external: 0xcde810
    void Deallocate(void* a_mem, bool a_alignmentRequired);  // external: 0xcde6a0

    static MemoryManager instance;  // external
    static std::uint32_t initState;  // external
};

// Returns a block to the game heap.
inline void free(void* a_mem) noexcept
{
    MemoryManager::GetSingleton().Deallocate(a_mem, false);
}

class BSFixedString
{
public:
    BSFixedString& operator=(const char* a_rhs);  // external: 0xeb1120

    const char* data;  // 0
};

// Guards the actor value tables of every storage.
extern BSReadWriteLock g_actorValueStorageLock;

struct ActorValueStorage
{
public:
    template <class T>
    struct LocalMap
    {
    public:
        BSFixedString actorValues;  // 00
        T* entries;  // 08
    };

    struct Modifiers
    {
    public:
        float modifiers[3];  // 0
    };

    void ClearBaseValues();  // compared: 0x6e3430

    LocalMap<float> baseValues;  // 00
    LocalMap<Modifiers> modifiers;  // 10
};
static_assert(offsetof(ActorValueStorage, modifiers) == 0x10, "ActorValueStorage::modifiers offset");
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");
