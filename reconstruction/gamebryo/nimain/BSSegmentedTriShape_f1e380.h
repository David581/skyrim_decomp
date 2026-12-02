// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; owner and name from the CrashLogger PDB.
// TelekinesisEffect, TelekinesisEffect::TelekinesisEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSegmentedTriShape (file class, minimal placeholder only): GUESS(low)
// CtorLeaff183f0 (base constructor, its own unit): GUESS(low) STANDIN
// unk08, unk138, unk140, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/CtorLeaff183f0.h"

class BSSegmentedTriShape
{
};

class TelekinesisEffect : public CtorLeaff183f0
{
public:
    TelekinesisEffect();  // 00 constructor, compared: 0xf1e380

    std::uint64_t unk08[0x26];  // 08 .. 137
    void*         unk138;       // 138
    void*         unk140;       // 140
    std::uint16_t unk148;       // 148
};
static_assert(offsetof(TelekinesisEffect, unk138) == 0x138, "TelekinesisEffect unk138 offset");
static_assert(offsetof(TelekinesisEffect, unk140) == 0x140, "TelekinesisEffect unk140 offset");
static_assert(offsetof(TelekinesisEffect, unk148) == 0x148, "TelekinesisEffect unk148 offset");
