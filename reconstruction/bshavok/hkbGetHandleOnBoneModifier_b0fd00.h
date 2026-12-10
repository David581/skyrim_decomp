// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGetHandleOnBoneModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbGetHandleOnBoneModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk62: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// hkbGetHandleOnBoneModifier::hkbGetHandleOnBoneModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include <cstddef>

class hkbGetHandleOnBoneModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbGetHandleOnBoneModifier(const hkbGetHandleOnBoneModifier& a_rhs) noexcept;

    hkbGetHandleOnBoneModifier* Clone() const;

    void*         unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint16_t unk60;  // 60
    std::uint16_t unk62;  // 62
};
static_assert(sizeof(hkbGetHandleOnBoneModifier) == 0x68, "hkbGetHandleOnBoneModifier size");
static_assert(offsetof(hkbGetHandleOnBoneModifier, unk50) == 0x50, "hkbGetHandleOnBoneModifier::unk50 offset");
static_assert(offsetof(hkbGetHandleOnBoneModifier, unk58) == 0x58, "hkbGetHandleOnBoneModifier::unk58 offset");
static_assert(offsetof(hkbGetHandleOnBoneModifier, unk60) == 0x60, "hkbGetHandleOnBoneModifier::unk60 offset");
static_assert(offsetof(hkbGetHandleOnBoneModifier, unk62) == 0x62, "hkbGetHandleOnBoneModifier::unk62 offset");
