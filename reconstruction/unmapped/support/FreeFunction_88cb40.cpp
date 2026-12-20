// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88cb40 Function88cb40
// CI hash: 0x88cb40 ?Function88cb40@@YA_NPEAXPEAVSubject88cb40@@@Z
// Adapted bodies: none.
#include "FreeFunction_88cb40.h"

// guess: the first check's answer, unless the second check fails; both checks always run
bool Function88cb40(void*, Subject88cb40* a_subject)
{
    bool result = Function86d900(a_subject);
    if (!Function870170(a_subject)) {
        result = false;
    }
    return result;
}
