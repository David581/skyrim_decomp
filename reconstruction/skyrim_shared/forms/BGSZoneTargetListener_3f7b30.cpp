// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; names from the private Fallout 4 sibling and CommonLibSSE-NG declarations as in the merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x3f7b30 BGSZoneTargetListener::CreateZone
// CI hash: 0x3f7b30 ?CreateZone@BGSZoneTargetListener@@UEAAPEAVZoneEntry@@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$04@@@@PEAX@Z
#include "BGSZoneTargetListener_3f7b30.h"

// Makes an entry for a zone that the listener does not know yet. The listener itself is not used.
ZoneEntry* BGSZoneTargetListener::CreateZone(const BSPointerHandle<TESObjectREFR>& a_key, void* a_context)
{
    return new ZoneEntry(a_key, a_context);
}
