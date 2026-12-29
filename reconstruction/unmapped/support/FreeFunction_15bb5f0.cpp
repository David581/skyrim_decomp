// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, through GFxMovieRoot_d48a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the viewport and the end of an open batch come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test of the width against the height matches only under the fast floating-point recipe.
// 0x15bb5f0 Function15bb5f0
// CI hash: 0x15bb5f0 ?Function15bb5f0@@YAXAEBUGViewport@@@Z
// Adapted bodies: none
#include "FreeFunction_15bb5f0.h"

// Takes over a viewport for the interface. The image has the whole body here once more.
void Function15bb5f0(const GViewport& a_viewport)
{
    SetViewport_15d3ac0(a_viewport);
}
