// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10a17f0 bhkMemorySystem_10a17f0::threadQuit
// CI hash: 0x10a17f0 ?threadQuit@bhkMemorySystem_10a17f0@@UEAAXAEAUhkMemoryRouter_10a16e0@@UFlagSet@bhkMemorySystem_10a16e0@@@Z
// Adapted bodies: none
#include "bhkMemorySystem_10a17f0.h"

// Takes a thread's allocators away again and returns its unused blocks to the shared heap.
void bhkMemorySystem_10a17f0::threadQuit(hkMemoryRouter_10a16e0& a_router, FlagSet a_flags)
{
    if (a_flags.AnyIsSet(kTemporary)) {
        a_router.solver = nullptr;
        a_router.temp = nullptr;
        a_router.stack.Quit();
    }
    if (a_flags.AnyIsSet(kPersistent)) {
        MemoryFill_10a17f0::Functionaaaa30(&a_router, 0, sizeof(a_router));
    }
    garbageCollectThread(a_router);
}
