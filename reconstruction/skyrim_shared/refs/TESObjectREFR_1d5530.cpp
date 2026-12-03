// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d5530 TESObjectREFR::sub_140184E00
// Adapted bodies: none
#include "TESObjectREFR_1d5530.h"

void TESObjectREFR::sub_140184E00(TESObjectREFR* a_ref)
{
    const RefHandle handle(a_ref);
    RefHandleRegistry::GetSingleton()->Function1d6fb0(handle);
}
