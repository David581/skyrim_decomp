// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8bc60 Function8bc60
// Adapted bodies: none.
#include "FreeFunction_8bc60.h"

// Initializes the global critical section and registers its teardown handler at exit.
void Function8bc60()
{
    InitializeCriticalSection(&g_section_8bc60);
    RegisterAtExit_8bc60(&DestroyGlobal_8bc60);
}
