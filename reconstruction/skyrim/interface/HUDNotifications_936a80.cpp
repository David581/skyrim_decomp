// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x936a80 HUDNotifications::RegisterHUDComponent
// Adapted bodies: none in this file; the header states what its inline bodies resemble.
#include "HUDNotifications_936a80.h"

void HUDNotifications::RegisterHUDComponent(FxDelegateArgs& a_params)
{
    root = a_params[0];
    updateRoot = a_params[2];
    updateRoot.ReadMember(g_objectivesMember1976d20, &objectives);
    objectives.ResizeArray(0x28);
}
