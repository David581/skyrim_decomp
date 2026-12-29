// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing; list and node types are the included ones.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14298c0 Function14298c0
// Adapted bodies: none.
#include "FreeFunction_14298c0.h"

// Reads the list of flags at a path. a_out receives what was collected, whether the lookup succeeded or not.
int Function14298c0(const Reader_14298c0& a_reader, const char* a_path, FlagList14261e0* a_out)
{
    FlagList14261e0 flags;
    const ReadStatus_14298c0 status = ToStatus_14298c0(Function14261e0(a_reader.document->root, a_path, flags));
    if (a_out) {
        MoveFlags_14298c0(flags, *a_out);
    }
    return status;
}
