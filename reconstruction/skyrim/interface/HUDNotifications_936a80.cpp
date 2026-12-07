// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x936a80 HUDNotifications::RegisterHUDComponent
// Adapted bodies: none known. The origin check reports the header's FxDelegateArgs::operator[] at similarity 0.83 to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
#include "HUDNotifications_936a80.h"

// CrashLogger gives this address the name of an unrelated physics class; the body stores Scaleform values into a HUD object, so that name and prototype are not followed.
void HUDNotifications::RegisterHUDComponent(FxDelegateArgs& a_params)
{
    root = a_params[0];
    updateRoot = a_params[2];
    updateRoot.ReadMember(g_objectivesMember1976d20, &objectives);
    objectives.ResizeArray(0x28);
}
