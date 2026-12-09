// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIStateManagerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSIStateManagerModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk68, unk70, unk78: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSIStateManagerModifier::BSIStateManagerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include <cstddef>

class BSIStateManagerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSIStateManagerModifier(const BSIStateManagerModifier& a_rhs) noexcept;

    BSIStateManagerModifier* Clone() const;

    std::uint32_t unk50;  // 50
    hkArray<void> unk58;  // 58
    std::uint64_t unk68;  // 68
    std::uint32_t unk70;  // 70
    std::uint64_t unk78;  // 78
};
static_assert(sizeof(BSIStateManagerModifier) == 0x80, "BSIStateManagerModifier size");
static_assert(offsetof(BSIStateManagerModifier, unk50) == 0x50, "BSIStateManagerModifier::unk50 offset");
static_assert(offsetof(BSIStateManagerModifier, unk58) == 0x58, "BSIStateManagerModifier::unk58 offset");
static_assert(offsetof(BSIStateManagerModifier, unk68) == 0x68, "BSIStateManagerModifier::unk68 offset");
static_assert(offsetof(BSIStateManagerModifier, unk70) == 0x70, "BSIStateManagerModifier::unk70 offset");
static_assert(offsetof(BSIStateManagerModifier, unk78) == 0x78, "BSIStateManagerModifier::unk78 offset");
