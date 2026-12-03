// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkLiquidAction, hkLiquidAction::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpUnaryAction, hkpUnaryAction::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08 through unk38, unk40: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkpUnaryAction
{
public:
    hkpUnaryAction();
    virtual ~hkpUnaryAction();
};

class hkLiquidAction : public hkpUnaryAction
{
public:
    hkLiquidAction();
    virtual ~hkLiquidAction();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float unk40[4];  // 40, 44, 48, 4c
};
static_assert(offsetof(hkLiquidAction, unk40) == 0x40, "hkLiquidAction::unk40 offset");
