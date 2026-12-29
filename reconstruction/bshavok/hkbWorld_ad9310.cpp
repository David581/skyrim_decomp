// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; names from the 2013 symbol map and sibling sources through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad9310 hkbWorld::~hkbWorld
// CI hash: 0xad9310 ??1hkbWorld@@UEAA@XZ
// Adapted bodies: none.
#include "hkbWorld_ad9310.h"

// Takes out every character and tells every listener, the last one first each time, and then deletes the objects that the world owns.
hkbWorld::~hkbWorld()
{
    for (std::int32_t i = characters._size - 1; i >= 0; i--) {
        removeCharacter(characters[i], true);
    }
    for (std::int32_t i = listeners._size - 1; i >= 0; i--) {
        listeners[i]->Slot08(this);
    }
    delete unk130;
    delete unk148;
    delete unk150;
}
