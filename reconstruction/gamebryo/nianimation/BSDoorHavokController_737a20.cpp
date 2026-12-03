// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737a20 BSDoorHavokController::BSDoorHavokController
// CI hash: 0x737a20 ??0BSDoorHavokController@@QEAA@XZ
// Adapted bodies: none
#include "BSDoorHavokController_737a20.h"

// Constructs the door havok controller: runs the NiTimeController constructor, then clears
// the bFirst flag at offset 0x48. The owner is this class, as the CrashLogger name and the
// NiTimeController base call show.
BSDoorHavokController::BSDoorHavokController() :
    NiTimeController(),
    bFirst(false)
{
}
