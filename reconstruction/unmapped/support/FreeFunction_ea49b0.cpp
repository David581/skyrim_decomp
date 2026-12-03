// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing Stamped as a twin of matched 0xea4a00 (unmapped/support/FreeFunction_ea4a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xea49b0 Functionea49b0
#include "FreeFunction_ea49b0.h"

// Enters the global critical section when initialized, or returns 0x80010002 otherwise.
std::uint32_t Functionea49b0()
{
    if (g_initialized_ea49b0) {
        EnterCriticalSection(&g_lock_ea49b0);
        return 0;
    }
    return 0x80010002u;
}
