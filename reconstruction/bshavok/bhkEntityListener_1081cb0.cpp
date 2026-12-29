// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; through the included headers the public Fallout 4, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in bhkEntityListener.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081cb0 bhkEntityListener::AddObject
// CI hash: 0x1081cb0 ?AddObject@bhkEntityListener@@QEAAXPEAVNiRefObject@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// context, object: GUESS(low)
#include "bhkEntityListener_1081cb0.h"

// Remembers an engine object the caller already has.
void bhkEntityListener::AddObject(NiRefObject* a_object)
{
    AutoMemContext context(kListenerMemoryContext);
    objects.PushFront(a_object);
}
