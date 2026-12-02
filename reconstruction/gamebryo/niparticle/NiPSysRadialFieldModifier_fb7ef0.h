// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiPSysFieldModifier, NiPSysFieldModifier::NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysRadialFieldModifier, NiPSysRadialFieldModifier::NiPSysRadialFieldModifier, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysFieldModifier
{
public:
    NiPSysFieldModifier();

    virtual ~NiPSysFieldModifier();  // 00

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysRadialFieldModifier();

    std::uint32_t unk50;  // 50
};
static_assert(offsetof(NiPSysRadialFieldModifier, unk50) == 0x50, "unk50 offset");
