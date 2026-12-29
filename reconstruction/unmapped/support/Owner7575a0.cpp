// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp), written as a member of the engine's simple list.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp)
// 0x7575a0 Owner7575a0::Function7575a0
// CI hash: 0x7575a0 ?Function7575a0@Owner7575a0@@QEAAXPEAVBGSNote@@@Z
#include "Owner7575a0.h"

// Takes a note away from the player.
void Owner7575a0::Function7575a0(BGSNote* a_note)
{
    notes.Remove(a_note);
}
