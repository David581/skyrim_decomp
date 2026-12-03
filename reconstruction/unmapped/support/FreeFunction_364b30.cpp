// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x364b30 Function364b30
// CI hash: 0x364b30 ?Function364b30@@YA_NPEAX0000000@Z
#include "FreeFunction_364b30.h"

// guess: runs a lookup and, when it succeeds, passes the result to a second call.
bool Function364b30(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8)
{
    void* out = nullptr;
    if (Func0344ca0(a1, a2, a8, a3, a4, a5, a6, &out)) {
        return Func033f4a0(a3, out, 0, a7);
    }
    return false;
}
