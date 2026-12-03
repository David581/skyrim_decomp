// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1385cf0 (unmapped/support/FreeFunction_1385cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1385d70 Function1385d70
// CI hash: 0x1385d70 ?Function1385d70@@YAXPEAUThreadHolder1385d70@@@Z
#include "FreeFunction_1385d70.h"

// Waits indefinitely for an OS handle if present, closes it, and clears the stored handle.
void Function1385d70(ThreadHolder1385d70* a_holder)
{
    if (a_holder->handle) {
        WaitForSingleObject(a_holder->handle, 0xFFFFFFFFu);
        CloseHandle(a_holder->handle);
        a_holder->handle = nullptr;
    }
}
