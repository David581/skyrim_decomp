// Source exposure: mixed (community declarations; CrashLogger PDB sizes; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the counted pointer in the header follows the sibling file cited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_7_f4.cpp:65
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fbd10 ScriptEventSourceHolder::SendLockChangedEvent
// CI hash: 0x2fbd10 ?SendLockChangedEvent@ScriptEventSourceHolder@@QEAAXAEBV?$NiPointer_2fbd10@VTESObjectREFR@@@@@Z
// Adapted bodies: the copying and the release of the counted pointer, in the header, after the sibling file cited above (CC0-1.0)
// event: GUESS(low)
#include "ScriptEventSourceHolder_2fbd10.h"

// Sends the event that the lock of a reference has changed; the event holds the reference while it is sent.
void ScriptEventSourceHolder::SendLockChangedEvent(const NiPointer_2fbd10<TESObjectREFR>& a_lockedObject)
{
    TESLockChangedEvent event{ a_lockedObject };
    lockChangedSource.SendEvent(&event);
}
