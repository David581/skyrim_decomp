// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction header of a callee).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiPSysAirFieldModifier, Functionfa4a70: GUESS(low)
// NiPSysAirFieldModifier::SetDirection: CRASHLOGGER_PDB(59818@2026.10.24)
// Unkfc0dc0, Unkfc0dc0::Functionfc0dc0: GUESS(low)
// unk00, unk08, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unkfc0dc0_fc0dc0.h"

class NiPSysAirFieldModifier
{
public:
    void Functionfa4a70(NiPSysAirFieldModifier* a_other);
    void SetDirection(const float* a_direction);

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x58];  // 08
    float         unk60[3];     // 60
};
static_assert(offsetof(NiPSysAirFieldModifier, unk60) == 0x60, "field offset");
