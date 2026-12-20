// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x87dac0 Function87dac0
// CI hash: 0x87dac0 ?Function87dac0@@YA_NPEAXPEAVSubject87dac0@@@Z
// Adapted bodies: none.
#include "FreeFunction_87dac0.h"

// guess: the first check's answer, unless the second check fails; both checks always run
bool Function87dac0(void*, Subject87dac0* a_subject)
{
    bool result = Function86d900(a_subject);
    if (!Function870060(a_subject)) {
        result = false;
    }
    return result;
}
