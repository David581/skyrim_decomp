// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiPSysColorModifier, NiPSysColorModifier::NiPSysColorModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier: EXE_RTTI
// unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class NiPSysColorModifier : public NiPSysModifier
{
public:
    NiPSysColorModifier();  // 0xfaa6b0

    void* unk30{ nullptr };  // 30
    void* unk38{ nullptr };  // 38
};
static_assert(offsetof(NiPSysColorModifier, unk30) == 0x30, "NiPSysColorModifier::unk30 offset");
static_assert(offsetof(NiPSysColorModifier, unk38) == 0x38, "NiPSysColorModifier::unk38 offset");
