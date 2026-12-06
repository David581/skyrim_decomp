// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbModifier::FinishLoadedObject: GUESS(low); named for what the body does
#pragma once

#include "hkbNode.h"

class hkbModifier : public hkbNode
{
public:
    hkbModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

};
