// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92ce30 FavoritesMenu::ProcessKinect
// Adapted bodies: none
#include "FavoritesMenu_92ce30.h"

// A spoken favorites command selects the entry it names; the event is always consumed.
bool FavoritesMenu::ProcessKinect(KinectEvent* event)
{
    Function92e110(Function92cef0(event->QUserEvent()));
    Function98e7b0(event->heard, true);
    return true;
}
