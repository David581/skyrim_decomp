// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x448430 BGSAIWorldLocationRefRadius::Function448430
// 0x4484b0 BGSAIWorldLocationRefRadius::Function4484b0
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_448430.h"

// The worldspace of the reference the handle names, or null when the handle is empty.
TESWorldSpace* BGSAIWorldLocationRefRadius::Function448430() const
{
    ObjectRefHandlePtr refr(hRef);
    return refr ? refr->GetWorldSpace() : nullptr;
}

// Whether the reference the handle names exists and can be moved.
bool BGSAIWorldLocationRefRadius::Function4484b0() const
{
    ObjectRefHandlePtr refr(hRef);
    return refr && refr->CanBeMoved();
}
