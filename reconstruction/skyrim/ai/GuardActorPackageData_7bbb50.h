// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// GuardActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// g_invalidRefHandle, g_guardInitialFloat, unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk30, pad31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidRefHandle;
extern float         g_guardInitialFloat;

class GuardActorPackageData
{
public:
    GuardActorPackageData();
    virtual ~GuardActorPackageData();

    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t unk10;     // 10
    float         unk14;     // 14
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    bool          unk30;     // 30
    std::uint8_t  pad31[7];  // 31
};
static_assert(offsetof(GuardActorPackageData, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(GuardActorPackageData, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(GuardActorPackageData, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(GuardActorPackageData, unk14) == 0x14, "unk14 offset");
static_assert(offsetof(GuardActorPackageData, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(GuardActorPackageData, unk30) == 0x30, "unk30 offset");
