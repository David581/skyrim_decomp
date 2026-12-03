// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x34e3e0 Function34e3e0
// CI hash: 0x34e3e0 ?Function34e3e0@@YA_NPEAX00000PEAN0@Z
// Adapted bodies: none
#include "FreeFunction_34e3e0.h"

// Resolves an index from the arguments, then reads the value at that index (guess).
bool Function34e3e0(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, double* a_result, void* a_arg8)
{
    std::int32_t index = 0;
    if (!Helper344ca0(a_arg1, a_arg2, a_arg8, a_arg3, a_arg4, a_arg5, a_arg6, &index)) {
        return false;
    }
    return GetActorValue3308c0(a_arg3, index, 0, a_result);
}
