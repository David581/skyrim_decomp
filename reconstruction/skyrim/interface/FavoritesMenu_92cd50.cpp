// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92cd50 FavoritesMenu::CanProcess
// CI hash: 0x92cd50 ?CanProcess@FavoritesMenu@@QEAA_NPEAVInputEvent@@@Z
// Adapted bodies: none
#include "FavoritesMenu_92cd50.h"

// Returns true when the lock is not held by this thread and the event maps to a valid index.
// CrashLogger PDB lists this as MenuEventHandler::CanProcess_1408781C0; FavoritesMenu inherits MenuEventHandler.
bool FavoritesMenu::CanProcess(InputEvent* a_event) {
    if (!BSIsThreadLockOwner(1) && Function92cef0(a_event->QUserEvent()) != -1) {
        return true;
    }

    return false;
}
