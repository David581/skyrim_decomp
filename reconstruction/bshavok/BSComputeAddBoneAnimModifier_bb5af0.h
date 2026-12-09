// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSComputeAddBoneAnimModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSComputeAddBoneAnimModifier::Clone: GUESS(low); the body copies the object
// unk50, unk60, unk70, unk80, unk90: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkVector4.h"
#include <cstddef>

class BSComputeAddBoneAnimModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSComputeAddBoneAnimModifier(const BSComputeAddBoneAnimModifier& a_rhs) noexcept;

    BSComputeAddBoneAnimModifier* Clone() const;

    std::uint16_t unk50;  // 50
    hkVector4     unk60;  // 60
    hkVector4     unk70;  // 70
    hkVector4     unk80;  // 80
    void*         unk90;  // 90
};
static_assert(sizeof(BSComputeAddBoneAnimModifier) == 0xA0, "BSComputeAddBoneAnimModifier size");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk50) == 0x50, "BSComputeAddBoneAnimModifier::unk50 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk60) == 0x60, "BSComputeAddBoneAnimModifier::unk60 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk70) == 0x70, "BSComputeAddBoneAnimModifier::unk70 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk80) == 0x80, "BSComputeAddBoneAnimModifier::unk80 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk90) == 0x90, "BSComputeAddBoneAnimModifier::unk90 offset");
