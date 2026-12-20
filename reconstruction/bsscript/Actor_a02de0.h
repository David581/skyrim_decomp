// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GiftMenu::OpenMenu_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a02de0, Actor_a02de0::Functiona02de0, IVirtualMachine_a02de0, IVirtualMachine_a02de0::gap00, IVirtualMachine_a02de0::refCount, GiftCallback_a02de0, GiftCallback_a02de0::refCount, GiftCallback_a02de0::stackId, GiftCallback_a02de0::vmPtr, GiftCallbackPtr_a02de0, GiftCallbackPtr_a02de0::ptr, GiftMenu, MemMgrEnsure_a02de0, MemMgrAlloc_a02de0, g_memMgrState369ac98, g_memMgr369a810, g_player3230778, vm, stackId, subject, givingGift, filterList, showStolen, useFavor, giver, receiver, cbPtr, memPtr, statePtr, sizeArg, alignArg, alignReq, rawPtr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern std::uint32_t g_memMgrState369ac98;  // 0x369AC98
extern std::uint8_t  g_memMgr369a810[];     // 0x369A810

void  MemMgrEnsure_a02de0(void* memPtr, std::uint32_t* statePtr);                                // compared callee: 0xcde810
void* MemMgrAlloc_a02de0(void* memPtr, std::size_t sizeArg, std::uint32_t alignArg, bool alignReq);  // compared callee: 0xcde250

class IVirtualMachine_a02de0
{
public:
    std::uint8_t gap00[8];  // 00
    long         refCount;     // 08
};
static_assert(offsetof(IVirtualMachine_a02de0, refCount) == 0x08, "IVirtualMachine_a02de0::refCount offset");

struct RefCountBase_a02de0
{
    // Initializes the intrusive reference count to zero.
    RefCountBase_a02de0() : refCount(0) {}

    long refCount;  // 00
};

class GiftCallback_a02de0 : public RefCountBase_a02de0
{
public:
    // Allocates a callback object from the global memory manager.
    static void* operator new(std::size_t sizeArg)
    {
        if (g_memMgrState369ac98 != 2) {
            MemMgrEnsure_a02de0(g_memMgr369a810, &g_memMgrState369ac98);
        }
        return MemMgrAlloc_a02de0(g_memMgr369a810, sizeArg, 0, false);
    }

    // Initializes the gift menu callback with the calling VM and stack ID.
    GiftCallback_a02de0(IVirtualMachine_a02de0* vm, std::uint32_t stackId) :
        stackId(stackId), vmPtr(vm)
    {
        if (vmPtr) {
            // atomic refcount: the reference may be shared between threads
            _InterlockedIncrement(&vmPtr->refCount);
        }
    }

    virtual ~GiftCallback_a02de0();  // 00

    std::uint32_t           gap0C;    // 0C
    std::uint32_t           stackId;  // 10
    IVirtualMachine_a02de0* vmPtr;    // 18
};
static_assert(sizeof(GiftCallback_a02de0) == 0x20, "GiftCallback_a02de0 size");
static_assert(offsetof(GiftCallback_a02de0, refCount) == 0x08, "GiftCallback_a02de0::refCount offset");
static_assert(offsetof(GiftCallback_a02de0, stackId) == 0x10, "GiftCallback_a02de0::stackId offset");
static_assert(offsetof(GiftCallback_a02de0, vmPtr) == 0x18, "GiftCallback_a02de0::vmPtr offset");

class GiftCallbackPtr_a02de0
{
public:
    // Retains ownership of the callback object.
    explicit GiftCallbackPtr_a02de0(GiftCallback_a02de0* rawPtr) : ptr(rawPtr)
    {
        if (ptr) {
            // atomic refcount: the reference may be shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Releases ownership of the callback object and deletes it on zero.
    ~GiftCallbackPtr_a02de0()
    {
        GiftCallback_a02de0* const raw = ptr;
        if (raw) {
            // atomic refcount: the reference may be shared between threads
            if (_InterlockedDecrement(&raw->refCount) == 0) {
                delete raw;
            }
        }
    }

    GiftCallback_a02de0* ptr;  // 00
};

class Actor_a02de0;

extern Actor_a02de0* g_player3230778;  // 0x3230778

namespace GiftMenu
{
    void OpenMenu_Impl(
        Actor_a02de0*           giver,
        Actor_a02de0*           receiver,
        GiftCallbackPtr_a02de0& cbPtr,
        void*                   filterList,
        bool                    showStolen,
        bool                    useFavor);  // compared callee: 0x930040
}

class Actor_a02de0
{
public:
    static bool Functiona02de0(
        IVirtualMachine_a02de0* vm,
        std::uint32_t           stackId,
        Actor_a02de0*           subject,
        bool                    givingGift,
        void*                   filterList,
        bool                    showStolen,
        bool                    useFavor);
};
