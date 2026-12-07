// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDampingModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbDampingModifier::Clone: GUESS(low); named for what the body does
// hkbDampingModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbDampingModifier : public hkbNode
{
public:
    hkbDampingModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbDampingModifier(const hkbDampingModifier& a_rhs) noexcept;

    hkbDampingModifier* Clone() const;
    static const void* GetVtable();

    std::uint8_t unk48[0x78];  // 48
};
static_assert(sizeof(hkbDampingModifier) == 0xc0, "hkbDampingModifier size");
