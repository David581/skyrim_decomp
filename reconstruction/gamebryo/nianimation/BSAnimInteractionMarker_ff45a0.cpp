// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff45a0 BSAnimInteractionMarker::CreateStreamObject
// The same code sits at 0xff4410 and 0xff45a0; which name goes to which address is a guess.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSAnimInteractionMarker_ff45a0.h"

// Builds an object and gives it the shared default name.
BSAnimInteractionMarker* BSAnimInteractionMarker::CreateStreamObject()
{
    BSAnimInteractionMarker* extra = new BSAnimInteractionMarker;
    extra->SetName(g_fixedString331d820);
    return extra;
}
