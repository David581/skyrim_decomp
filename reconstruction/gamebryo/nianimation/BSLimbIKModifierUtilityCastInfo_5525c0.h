// Source exposure: mixed (pinned image listing; CrashLogger PDB names; through Ownerbaf0c0.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSLimbIKModifierUtilityCastInfo, BSLimbIKModifierUtilityCastInfo::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownerbaf0c0: GUESS(low) STANDIN
// unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerbaf0c0.h"

class BSLimbIKModifierUtilityCastInfo : public Ownerbaf0c0
{
public:
    BSLimbIKModifierUtilityCastInfo();

    std::uint32_t unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, unk20) == 0x20, "unk20 offset");
