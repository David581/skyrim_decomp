// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysGravityFieldModifier, NiPSysFieldModifier, NiObject: EXE_RTTI
// NiPSysFieldModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysGravityFieldModifier::Functionfb05b0, NiPSysFieldModifier::pad00, NiPSysGravityFieldModifier::direction, NiPoint3: GUESS(low)
#pragma once

#include <cstdint>

class NiObject;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiPSysFieldModifier
{
public:
    bool IsEqual(NiObject* a_object);  // a virtual; called directly here

    std::uint8_t pad00[0x50];
};

class NiPSysGravityFieldModifier : public NiPSysFieldModifier
{
public:
    // Probably the IsEqual override: it extends the base comparison with the direction.
    bool Functionfb05b0(NiObject* a_object);  // compared: 0xfb05b0

    NiPoint3 direction;  // 50
};
