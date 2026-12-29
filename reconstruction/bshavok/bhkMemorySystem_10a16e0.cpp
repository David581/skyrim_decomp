// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10a16e0 bhkMemorySystem_10a16e0::mainQuit
// CI hash: 0x10a16e0 ?mainQuit@bhkMemorySystem_10a16e0@@UEAAHUFlagSet@1@@Z
// Adapted bodies: none
#include "bhkMemorySystem_10a16e0.h"

// Shuts down the main thread's allocators, and with the temporary ones also the solver buffer. Always succeeds.
std::int32_t bhkMemorySystem_10a16e0::mainQuit(FlagSet a_flags)
{
    threadQuit(mainRouter, a_flags);
    if (a_flags.AnyIsSet(kTemporary)) {
        SolverAllocator_10a16e0& solver = solverAllocator;
        const std::int32_t       numBytes = static_cast<std::int32_t>(solver.end - solver.begin);
        if (numBytes != 0) {
            VirtualFree(solver.begin, 0, 0x8000);  // MEM_RELEASE
            solver.Function10e0820(nullptr, 0);
        }
    }
    return 0;
}
