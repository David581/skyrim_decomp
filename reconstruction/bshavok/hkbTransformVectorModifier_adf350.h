// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTransformVectorModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbTransformVectorModifier::Clone: GUESS(low); named for what the body does
// hkbTransformVectorModifier::GetVtable: GUESS(low); named for what the body does
// hkbTransformVectorModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbTransformVectorModifier : public hkbNode
{
public:
    hkbTransformVectorModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbTransformVectorModifier(const hkbTransformVectorModifier& a_rhs) noexcept;

    hkbTransformVectorModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0x58];  // 48
};
static_assert(sizeof(hkbTransformVectorModifier) == 0xa0, "hkbTransformVectorModifier size");
