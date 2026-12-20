// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x419c80 Sky::GetPreviousRoomLightingTemplate
// Adapted bodies: none
#include "Sky_419c80.h"

// The lighting template of the room the sky was last in, or null when that room is gone.
BGSLightingTemplate* Sky::GetPreviousRoomLightingTemplate() const
{
    ObjectRefHandlePtr refr(previousRoom);
    return refr ? refr->extraList.GetRoomLightingTemplate() : nullptr;
}
