// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x34e3e0 (unmapped/support/FreeFunction_34e3e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x34e560 Function34e560
// CI hash: 0x34e560 ?Function34e560@@YA_NPEAX00000PEAN0@Z
#include "FreeFunction_34e560.h"

// guess: same compiled code as exemplar 0x34e3e0 apart from relocated fields; its role here is not established.
bool Function34e560(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, double* a_result, void* a_arg8)
{
    std::int32_t index = 0;
    if (!Helper344ca0(a_arg1, a_arg2, a_arg8, a_arg3, a_arg4, a_arg5, a_arg6, &index)) {
        return false;
    }
    return Helper330ad0(a_arg3, index, 0, a_result);
}
