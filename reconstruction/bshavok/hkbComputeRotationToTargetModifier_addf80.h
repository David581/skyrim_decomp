// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationToTargetModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbComputeRotationToTargetModifier::Clone: GUESS(low); named for what the body does
// hkbComputeRotationToTargetModifier::GetVtable: GUESS(low); named for what the body does
// hkbComputeRotationToTargetModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbComputeRotationToTargetModifier : public hkbNode
{
public:
    hkbComputeRotationToTargetModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeRotationToTargetModifier(const hkbComputeRotationToTargetModifier& a_rhs) noexcept;

    hkbComputeRotationToTargetModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0x78];  // 48
};
static_assert(sizeof(hkbComputeRotationToTargetModifier) == 0xc0, "hkbComputeRotationToTargetModifier size");
