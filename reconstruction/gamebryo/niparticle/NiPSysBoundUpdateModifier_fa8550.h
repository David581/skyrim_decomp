// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class and function name from the CrashLogger PDB.
// NiPSysBoundUpdateModifier, NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// ~NiPSysBoundUpdateModifier, unk30, unk34, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    NiPSysBoundUpdateModifier();
    ~NiPSysBoundUpdateModifier() override;

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
};
static_assert(offsetof(NiPSysBoundUpdateModifier, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(NiPSysBoundUpdateModifier, unk38) == 0x38, "unk38 offset");
