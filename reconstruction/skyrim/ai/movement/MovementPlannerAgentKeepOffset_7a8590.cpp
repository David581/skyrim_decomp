// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x7a8590 MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset
// Adapted bodies: none
#include "MovementPlannerAgentKeepOffset_7a8590.h"

MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset()
{
    if (unk28) {
        unk28->Slot04(&g_keepOffsetTag);
        unk28 = nullptr;
    }
}
