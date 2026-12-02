// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b5520 TESFaction::Function3b5520
// CI hash: 0x3b5520 ?Function3b5520@TESFaction@@QEAAXXZ
// Adapted bodies: none
#include "TESFaction_3b5520.h"

// Resets the faction's resist-arrest timestamp, notifies the crime manager, and marks crime counts changed.
void TESFaction::Function3b5520() {
    resistArrestTimeStamp = g_resistArrestTimeStamp;
    g_crimeManager->RegisterFaction(this);
    AddChange(0x80000000u);
}
