// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88cb80 Function88cb80
// CI hash: 0x88cb80 ?Function88cb80@@YA_NPEAXPEAVSubject88cb80@@@Z
// Adapted bodies: none.
#include "FreeFunction_88cb80.h"

// guess: the first check's answer, unless the second check fails; both checks always run
bool Function88cb80(void*, Subject88cb80* a_subject)
{
    bool result = Function86d900(a_subject);
    if (!Function86fd70(a_subject)) {
        result = false;
    }
    return result;
}
