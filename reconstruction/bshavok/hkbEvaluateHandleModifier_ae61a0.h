// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateHandleModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbEvaluateHandleModifier::Clone: GUESS(low); named for what the body does
// hkbEvaluateHandleModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbEvaluateHandleModifier : public hkbNode
{
public:
    hkbEvaluateHandleModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEvaluateHandleModifier(const hkbEvaluateHandleModifier& a_rhs) noexcept;

    hkbEvaluateHandleModifier* Clone() const;
    static const void* GetVtable();

    std::uint8_t unk48[0xa8];  // 48
};
static_assert(sizeof(hkbEvaluateHandleModifier) == 0xf0, "hkbEvaluateHandleModifier size");
