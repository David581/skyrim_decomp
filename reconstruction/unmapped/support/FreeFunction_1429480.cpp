// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1429480 Function1429480
// Adapted bodies: ListAllocator_1429480 in the header, from HookAllocator12655f0 in std/HookAllocator12655f0.h (this project, CC0-1.0).
#include "FreeFunction_1429480.h"

// Reads a list of numbers from the source and hands it to the caller, who may pass no list to only test the read.
ReadResult_1429480 Function1429480(const ConfigSource_1429480* a_source, const char* a_path, NumberList_1429480* a_out)
{
    NumberList_1429480       numbers;
    const ReadResult_1429480 result = ToReadResult_1429480(Function1426420(a_source->document->root, a_path, numbers));
    if (a_out) {
        MoveAssign_1429480(*a_out, numbers);
    }
    return result;
}
