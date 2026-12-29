// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa9c300 _tr_init
// Adapted bodies: none.
#include "FreeFunction_a9c300.h"

// Binds the dynamic and static tree descriptors, clears bit-buffer state, and initializes the first block.
void _tr_init(DeflateState_a9c300* a_state)
{
    a_state->lDesc.dynTree = a_state->dynLtree;
    a_state->lDesc.statDesc = &g_staticLDesc_a9c300;

    a_state->dDesc.dynTree = a_state->dynDtree;
    a_state->dDesc.statDesc = &g_staticDDesc_a9c300;

    a_state->blDesc.dynTree = a_state->blTree;
    a_state->blDesc.statDesc = &g_staticBlDesc_a9c300;

    a_state->biBuf = 0;
    a_state->biValid = 0;

    InitBlock_a9c300(a_state);
}
