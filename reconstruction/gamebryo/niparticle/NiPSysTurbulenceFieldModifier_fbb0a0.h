// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysFieldModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysTurbulenceFieldModifier::Functionfbb0a0, NiPSysTurbulenceFieldModifier::unk08, frequency, inverseFrequency, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysFieldModifier
{
public:
    void CopyMembers(NiPSysFieldModifier* dest);

    std::uint8_t unk00[0x50];
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void Functionfbb0a0(NiPSysTurbulenceFieldModifier* dest);

    float         frequency;
    float         inverseFrequency;
    std::uint64_t unk58;
};
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequency) == 0x50, "frequency offset");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, inverseFrequency) == 0x54, "inverseFrequency offset");
