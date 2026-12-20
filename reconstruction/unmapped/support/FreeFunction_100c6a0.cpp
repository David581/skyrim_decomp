// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100c6a0 Function100c6a0
// Adapted bodies: none
#include "FreeFunction_100c6a0.h"

// guess: dispatches the handler recorded at the current index of the shared handler table through the owner's virtual at slot offset 0x78, passing it the selected entry and a null context.
void Function100c6a0()
{
    g_object143331f30->Process(g_handlers1433301a0[g_index1433301b8], nullptr);
}
