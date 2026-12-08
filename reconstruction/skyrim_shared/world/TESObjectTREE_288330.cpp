// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x288330 TESObjectTREE::GetActivateText
// Adapted bodies: none
#include "TESObjectTREE_288330.h"

bool TESObjectTREE::GetActivateText(TESObjectREFR* a_activator, BSString& a_dst)
{
    if (GetFullNameLength() != 0) {
        return Function1ee5b0(a_activator, a_dst);
    }
    return false;
}
