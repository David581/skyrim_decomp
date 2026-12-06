// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDecomposeVectorModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSDecomposeVectorModifier::Clone: GUESS(low); the body copies the object
// unk50, unk60, unk64, unk68, unk6C: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSDecomposeVectorModifier::BSDecomposeVectorModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkVector4.h"
#include <cstddef>

class BSDecomposeVectorModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSDecomposeVectorModifier(const BSDecomposeVectorModifier& a_rhs) noexcept;

    BSDecomposeVectorModifier* Clone() const;

    hkVector4     unk50;  // 50
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(BSDecomposeVectorModifier) == 0x70, "BSDecomposeVectorModifier size");
static_assert(offsetof(BSDecomposeVectorModifier, unk50) == 0x50, "BSDecomposeVectorModifier::unk50 offset");
static_assert(offsetof(BSDecomposeVectorModifier, unk60) == 0x60, "BSDecomposeVectorModifier::unk60 offset");
static_assert(offsetof(BSDecomposeVectorModifier, unk64) == 0x64, "BSDecomposeVectorModifier::unk64 offset");
static_assert(offsetof(BSDecomposeVectorModifier, unk68) == 0x68, "BSDecomposeVectorModifier::unk68 offset");
static_assert(offsetof(BSDecomposeVectorModifier, unk6C) == 0x6C, "BSDecomposeVectorModifier::unk6C offset");
