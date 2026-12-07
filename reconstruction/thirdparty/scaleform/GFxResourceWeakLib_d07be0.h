// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResource, GFxResourceKey, ResourceNode, NodeType, kResource, kResolver, type, resource, strongLib, resourceLock, resources: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResourceTable, CriticalSection, ResourceLock, Scope, FindResource, AddRefNotZero: GUESS(low); the lock follows the merged unit thirdparty/scaleform/GFxResourceWeakLib_d07ef0.h
// GetResource, refCount, GFxResourceLib, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, target_, libHead, keyBody, tableBody, resourceVtable, nodePad, cs: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxResource.h:71 (the AddRef_NotZero declaration), for GFxResource::AddRefNotZero (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
    // Takes a reference only while the resource is still alive (its count is not zero).
    bool AddRefNotZero()
    {
        for (;;) {
            const long current = refCount;
            if (current == 0) {
                return false;
            }
            // another thread may release the last reference at the same time
            if (_InterlockedCompareExchange(&refCount, current + 1, current) == current) {
                return true;
            }
        }
    }

    void* resourceVtable;
    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

struct GFxResourceKey
{
    std::uint8_t keyBody[0x10];
};

// One entry of the library's table: a resource still being resolved, or a resolved one.
struct ResourceNode
{
    enum class NodeType : std::int32_t
    {
        kResource,
        kResolver,
    };

    NodeType type;
    std::int32_t nodePad;
    // 08
    GFxResource* resource;
};

struct ResourceTable
{
    ResourceNode* FindResource(const GFxResourceKey& key);

    std::uint8_t tableBody[0x8];
};

class GFxResourceLib;

class GFxResourceWeakLib
{
public:
    // The resolved resource stored under key with a new reference, or null.
    GFxResource* GetResource(const GFxResourceKey& key);

    std::uint8_t libHead[0x10];
    // 10
    GFxResourceLib* strongLib;
    // 18
    ResourceLock resourceLock;
    // 40
    ResourceTable resources;
};
static_assert(offsetof(GFxResourceWeakLib, resources) == 0x40, "the resource table follows the lock");
