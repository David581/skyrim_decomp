// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventDrivenModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbEventDrivenModifier::Clone: GUESS(low); named for what the body does
// hkbEventDrivenModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbEventDrivenModifier : public hkbNode
{
public:
    hkbEventDrivenModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEventDrivenModifier(const hkbEventDrivenModifier& a_rhs) noexcept;

    hkbEventDrivenModifier* Clone() const;
    static const void* GetVtable();

    std::uint8_t unk48[0x20];  // 48
};
static_assert(sizeof(hkbEventDrivenModifier) == 0x68, "hkbEventDrivenModifier size");
