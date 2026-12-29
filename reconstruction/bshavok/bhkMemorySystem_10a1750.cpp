// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10a1750 bhkMemorySystem_10a1750::threadInit
// CI hash: 0x10a1750 ?threadInit@bhkMemorySystem_10a1750@@UEAAXAEAUhkMemoryRouter_10a16e0@@PEBDUFlagSet@bhkMemorySystem_10a16e0@@@Z
// Adapted bodies: none
#include "bhkMemorySystem_10a1750.h"

// Gives a thread its allocators. A thread with its own memory pool uses that pool in front of the shared heap.
void bhkMemorySystem_10a1750::threadInit(hkMemoryRouter_10a16e0& a_router, const char* a_name, FlagSet a_flags)
{
    hkMemoryAllocator*  memory = &sharedHeap;
    ThreadPool_10a16e0* threadMemory = a_router.threadMemory;
    if (threadMemory) {
        threadMemory->setMemory(memory, 8);
        memory = threadMemory;
    }
    if (a_flags.AnyIsSet(kPersistent)) {
        a_router.heap = memory;
        a_router.temp = nullptr;
        a_router.solver = nullptr;
        a_router.debug = memory;
    }
    if (a_flags.AnyIsSet(kTemporary)) {
        a_router.stack.Init(&g_allocator20d2500, &g_allocator20d2500, memory);
        a_router.temp = &g_allocator20d2500;
        a_router.solver = &solverAllocator;
    }
}
