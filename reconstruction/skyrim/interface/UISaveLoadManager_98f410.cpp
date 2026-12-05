// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98f410 UISaveLoadManager::ResetRequest
// Adapted bodies: none known. The header's GFxValue::DropHeldObject follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:1007 (MIT); that body was not opened.
#include "UISaveLoadManager_98f410.h"

void UISaveLoadManager::ResetRequest()
{
    g_saveLoadNotifier3223e60->ClearStateBits(kResetStateBits98f410);
    pendingTarget = nullptr;
    pendingEntry = nullptr;
    requestActive = false;
    callback.DropHeldObject();
}
