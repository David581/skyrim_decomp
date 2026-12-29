// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::Manager, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/refs/Projectile_7f85d0.h
// Projectile::WobbleControl, Projectile::Manager::unlimited, Projectile::Manager::limited, Projectile::Manager::pending, Projectile::Manager::projectileLock, Projectile::Manager::wobble: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// JobList7f7600: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged JobList in bsmain/TES_1a9660.h declares no constructor
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); as in bscore/BSTArray2d3e00.h
// iProjectileMaxRefCount, uiProjectileUpdateBatch, uiProjectileUpdateThread: OBSERVED; the names are the strings that the settings hold
// ManagerSingleton7f7600, CreatePreCachedShapes7ff230, Reserve, g_projectileManager21a36d0, g_jobList32529a8, g_jobListName1943108, jobList, unk00, kMaxJobs, kPriority, kProjectileContext, a_*: GUESS(low)
// AutoMemContext, BSFixedString, BSSpinLock, BSTArray, MemoryManager, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/Setting_965d00.h"

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// Makes room for a number of elements; the size stays.
template <class T>
inline bool Reserve(BSTArray<T>& a_array, std::uint32_t a_newSize)
{
    return SetAllocSize_ce0c10(&static_cast<BSTArrayBase&>(a_array), BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, a_newSize, sizeof(T));
}

struct ObjectRefHandle
{
    std::uint32_t unk00;  // 00
};

// A list of jobs that threads work off.
class JobList7f7600
{
public:
    JobList7f7600(const BSFixedString& a_name, std::uint8_t a_priority, std::uint32_t a_threads, std::uint32_t a_maxJobs,
                  std::uint32_t a_unk5, std::uint32_t a_batchSize, bool a_unk7, void* a_unk8, bool a_unk9);  // callee at 0xebac00
    ~JobList7f7600();  // callee at 0xebae20

    // throw(): a failed allocation gives a null block, and then no constructor runs
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void* jobList;  // 00
};
static_assert(sizeof(JobList7f7600) == 0x8, "JobList7f7600 size");

class Projectile
{
public:
    class Manager;
    struct WobbleControl;

    // guess: makes the collision shapes that many projectiles share.
    static void CreatePreCachedShapes7ff230();  // callee at 0x7ff230
};

extern Projectile::Manager* g_projectileManager21a36d0;  // rva: 0x21a36d0

// Keeps the only manager reachable.
template <class T>
class ManagerSingleton7f7600
{
public:
    ManagerSingleton7f7600() { g_projectileManager21a36d0 = static_cast<T*>(this); }
    ~ManagerSingleton7f7600() { g_projectileManager21a36d0 = nullptr; }  // the image has this body at 0x8048c0
};

class Projectile::Manager : public ManagerSingleton7f7600<Projectile::Manager>
{
public:
    Manager();  // compared: 0x7f7600

    std::uint64_t             unk00;           // 00; the constructor leaves it unset
    BSTArray<ObjectRefHandle> unlimited;       // 08
    BSTArray<ObjectRefHandle> limited;         // 20
    BSTArray<ObjectRefHandle> pending;         // 38
    BSSpinLock                projectileLock;  // 50
    BSTArray<WobbleControl>   wobble;          // 58
};
static_assert(offsetof(Projectile::Manager, unlimited) == 0x08, "Projectile::Manager::unlimited offset");
static_assert(offsetof(Projectile::Manager, projectileLock) == 0x50, "Projectile::Manager::projectileLock offset");
static_assert(sizeof(Projectile::Manager) == 0x70, "Projectile::Manager size");

extern Setting iProjectileMaxRefCount;    // rva: 0x20a63f0
extern Setting uiProjectileUpdateBatch;   // rva: 0x20b94e8
extern Setting uiProjectileUpdateThread;  // rva: 0x20b9500

extern std::unique_ptr<JobList7f7600> g_jobList32529a8;  // rva: 0x32529a8

extern const char g_jobListName1943108[];  // data at 0x1943108
