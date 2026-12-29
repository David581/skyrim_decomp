// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0xf8f240 (reconstruction/unmapped/wrappers/FreeFunction_f8f240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21e940 BIPOBJECT_21e940::BIPOBJECT_21e940
// CI hash: 0x21e940 ??0BIPOBJECT_21e940@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xf8f240 (reconstruction/unmapped/wrappers/FreeFunction_f8f240.cpp); its form only, a run of cleared fields
#include "BIPOBJECT_21e940.h"

// Starts the slot with no clone, no models requested and no weapon animation; the owner fills in the rest.
BIPOBJECT_21e940::BIPOBJECT_21e940() :
    partClone(nullptr),
    weaponManager(nullptr),
    partHandle(nullptr)
{
}
