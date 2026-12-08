// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib::PinResource: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceWeakLib, GFxResourceLib, GFxResource, GFxResource::AddRef, strongLib, resourceLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PinnedSet, Find, Add, pinnedResources, CriticalSection, ResourceLock, Scope, held: GUESS(low); the lock follows the merged unit thirdparty/scaleform/GFxResourceWeakLib_d07ef0.h
// debugInfo, heapOwner, libBody, libHead, lockCount, lockSemaphore, owningThread, pinned, recursionCount, refCount, resourceVtable, setBody, spinCount, target_: GUESS(low)
// Adapted bodies: GFxResource::AddRef was written from the listing; it may resemble the body of GFxResource::AddRef declared at CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxResource.h:70 (MIT), which was not opened.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CriticalSection
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(0x28 == sizeof(CriticalSection), "the Win32 lock block");

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);
}

class ResourceLock
{
public:
    class Scope
    {
    public:
        explicit Scope(ResourceLock* target) : target_(target)
        {
            EnterCriticalSection(&target_->cs);
        }

        ~Scope()
        {
            LeaveCriticalSection(&target_->cs);
        }

    private:
        ResourceLock* target_;
    };

    CriticalSection cs;
};

class GFxResource
{
public:
    void AddRef()
    {
        // references are taken from several threads
        _InterlockedExchangeAdd(&refCount, 1);
    }

    void* resourceVtable;
    // 08
    volatile long refCount;
};

// The strong library's set of resources it keeps alive.
struct PinnedSet
{
    GFxResource* const* Find(GFxResource* const& pinned) const;
    void Add(const void* heapOwner, GFxResource* const& pinned);

    std::uint8_t setBody[0x8];
};

class GFxResourceLib
{
public:
    std::uint8_t libBody[0x18];
    // 18
    PinnedSet pinnedResources;
};

class GFxResourceWeakLib
{
public:
    // Keeps resource alive through the strong library, once.
    void PinResource(GFxResource* resource);

    std::uint8_t libHead[0x10];
    // 10
    GFxResourceLib* strongLib;
    // 18
    ResourceLock resourceLock;
};
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "the lock follows the strong library");
