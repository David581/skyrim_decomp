// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x991a10 Function991a10
// Adapted bodies: none
#include "FreeFunction_991a10.h"

// guess: forwards the argument to the handler when the global instance is initialized.
void Function991a10(void* a_arg)
{
    if (Manager991a10* manager = g_manager3245338) {
        Function931e30(manager, a_arg);
    }
}
