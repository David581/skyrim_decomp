// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b2c20 Function8b2c20
// CI hash: 0x8b2c20 ?Function8b2c20@@YA_NPEAXPEAVSubject8b2c20@@@Z
// Adapted bodies: none.
#include "FreeFunction_8b2c20.h"

// guess: the first check's answer, unless the second check fails; both checks always run
bool Function8b2c20(void*, Subject8b2c20* a_subject)
{
    bool result = Function86d900(a_subject);
    if (!Function86ffb0(a_subject)) {
        result = false;
    }
    return result;
}
