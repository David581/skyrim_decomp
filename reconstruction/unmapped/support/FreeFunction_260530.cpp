// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x260530 Function260530
// CI hash: 0x260530 ?Function260530@@YAPEAUState260530@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_260530.h"

// Clears every field and selects the initial mode.
State260530* Function260530(State260530* state)
{
    state->mode = 1;
    state->unk00 = nullptr;
    state->unk08 = nullptr;
    state->unk10 = nullptr;
    state->unk18 = nullptr;
    state->unk20 = nullptr;
    state->unk30 = nullptr;
    state->unk38 = nullptr;
    state->unk40 = nullptr;
    state->unk28 = nullptr;
    return state;
}
