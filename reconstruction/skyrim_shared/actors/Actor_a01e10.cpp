// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01e10 papyrus::Actor::SendAssaultAlarm
// CI hash: 0xa01e10 ?SendAssaultAlarm@Actor@papyrus@@SAXPEAVVM@@IPEAV1@@Z
// Cookbook: 0xa01e10 16
// Adapted bodies: none
#include "Actor_a01e10.h"

void papyrus::Actor::SendAssaultAlarm(VM*, std::uint32_t, ::Actor* a_self)
{
    a_self->Function682e70(g_player3230778, 0);
    if (!TestBit(a_self->flagsE8, 30) && a_self->currentProcess) {
        a_self->currentProcess->Function6f4520(a_self, g_player3230778, 0);
    }
}
