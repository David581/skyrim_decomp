// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x936a80 HUDNotifications::RegisterHUDComponent
// Adapted bodies: none
#include "HUDNotifications_936a80.h"

void HUDNotifications::RegisterHUDComponent(FxDelegateArgs& a_params)
{
    root = a_params[0];
    updateRoot = a_params[2];
    updateRoot.ReadMember(g_objectivesMember1976d20, &objectives);
    objectives.ResizeArray(0x28);
}
