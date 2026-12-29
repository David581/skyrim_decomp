// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies, also through GHashSetBase.h and GRefCountNTSImpl.h; locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: written from the pinned image listing; PinHashSet::Remove and GFxResource::Release are adapted from CommonLibSSE-NG, and the table comes from GHashSetBase.h, which adapts it from there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResourceWeakLib::UnpinResource, strongLib, resourceLock: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceLibBase, RemoveResourceOnRelease, PinResource, GFxResourceLib, PinHashSet, weakLib, pinSet, GFxResource, GFxResource::Release, _refCount, _lib, a_res: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GLock, GLock::cs, GLock::Locker, GLock::Locker::Locker, GLock::Locker::~Locker, lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Remove, naturalIndex, prevIndex, nextEntry, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of GHashSetBase and its removal there, used here in the pin set
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, section, PinEntry, unk40: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED
// Adapted bodies: PinHashSet::Remove from RemoveAlt in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); GFxResource::Release from src/RE/G/GFxResource.cpp there (MIT); GLock::Locker::Locker and GLock::Locker::~Locker from src/RE/G/GAtomic.cpp there (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:338 resembles Locker::Locker (reported by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:339 resembles Locker::~Locker (reported by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

#include "GHashSetBase.h"
#include "GRefCountNTSImpl.h"

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

// A lock for one thread at a time.
class GLock
{
public:
    // Holds the lock as long as the object lives.
    class Locker
    {
    public:
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        GLock* lock;  // 00
    };

    CriticalSection cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

class GFxResource;

// What a resource and its users see of the library that knows it.
class GFxResourceLibBase : public GRefCountImplCore
{
public:
    virtual void RemoveResourceOnRelease(GFxResource* a_res) = 0;  // 01
    virtual void PinResource(GFxResource* a_res) = 0;              // 02
    virtual void UnpinResource(GFxResource* a_res) = 0;            // 03
};

class GFxResource
{
public:
    virtual ~GFxResource();  // 00

    // Gives a reference back; the last one tells the library and deletes the resource.
    void Release()
    {
        if (--_refCount == 0) {
            if (_lib) {
                _lib->RemoveResourceOnRelease(this);
                _lib = nullptr;
            }
            delete this;
        }
    }

    std::atomic<std::int32_t> _refCount;  // 08; shared between threads
    GFxResourceLibBase*       _lib;       // 10
};
static_assert(offsetof(GFxResource, _lib) == 0x10, "GFxResource::_lib offset");

using PinEntry = GHashsetEntry<GFxResource*, PointerHash<GFxResource>>;

// The set of resources that a library keeps loaded.
class PinHashSet : public GHashSet<GFxResource*, PointerHash<GFxResource>, GlobalHashAllocator<2>, PinEntry>
{
public:
    // Takes a resource out of its chain; does nothing when the set does not have it.
    void Remove(GFxResource* const& a_key)
    {
        if (!table) {
            return;
        }

        const UPInt hashValue = PointerHash<GFxResource>()(a_key);
        SPInt       index = hashValue & table->sizeMask;
        PinEntry*   entry = &GetEntry(index);
        if (entry->IsEmpty() || entry->GetCachedHash(table->sizeMask) != static_cast<UPInt>(index)) {
            return;
        }

        const SPInt naturalIndex = index;
        SPInt       prevIndex = kEndOfChain;
        while (entry->GetCachedHash(table->sizeMask) != static_cast<UPInt>(naturalIndex) || !(entry->value == a_key)) {
            prevIndex = index;
            index = entry->nextInChain;
            if (index == kEndOfChain) {
                return;
            }
            entry = &GetEntry(index);
        }

        if (naturalIndex == index) {
            // The head of a chain keeps its place: the second entry moves into it.
            if (entry->nextInChain != kEndOfChain) {
                PinEntry* nextEntry = &GetEntry(entry->nextInChain);
                entry->Clear();
                new (entry) PinEntry(*nextEntry);
                entry = nextEntry;
            }
        } else {
            GetEntry(prevIndex).nextInChain = entry->nextInChain;
        }

        entry->Clear();
        --table->entryCount;
    }
};

class GFxResourceWeakLib;

// The library that keeps its pinned resources loaded.
class GFxResourceLib : public GRefCountImplCore
{
public:
    GFxResourceWeakLib* weakLib;  // 10
    PinHashSet          pinSet;   // 18
};
static_assert(offsetof(GFxResourceLib, pinSet) == 0x18, "GFxResourceLib::pinSet offset");

// The library that knows every loaded resource without owning it.
class GFxResourceWeakLib : public GFxResourceLibBase
{
public:
    void RemoveResourceOnRelease(GFxResource* a_res) override;  // 01
    void PinResource(GFxResource* a_res) override;              // 02
    void UnpinResource(GFxResource* a_res) override;            // 03; compared: 0xd08360

    GFxResourceLib* strongLib;     // 10
    GLock           resourceLock;  // 18
    std::uint64_t   unk40[2];      // 40
};
static_assert(offsetof(GFxResourceWeakLib, strongLib) == 0x10, "GFxResourceWeakLib::strongLib offset");
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "GFxResourceWeakLib::resourceLock offset");
static_assert(sizeof(GFxResourceWeakLib) == 0x50, "GFxResourceWeakLib size");
