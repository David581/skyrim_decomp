// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPSysSimpleColorModifier, NiPSysModifier: EXE_RTTI
// NiPSysModifier::CopyMembers, name, order, target, active: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysSimpleColorModifier::CopyMembers, NiColorA, red, green, blue, alpha, colors, fadeInPercent, fadeOutPercent, color1EndPercent, color2StartPercent, color2EndPercent, color3StartPercent, usesStripData, refCount, pad1C, pad29, pad2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;
class NiParticleSystem;

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();

    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint32_t     refCount;  // 08
    std::uint32_t     pad0C;     // 0C
    const char*       name;      // 10
    std::uint32_t     order;     // 18
    std::uint32_t     pad1C;     // 1C
    NiParticleSystem* target;    // 20
    bool              active;    // 28
    std::uint8_t      pad29[3];  // 29
    std::uint32_t     pad2C;     // 2C
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysSimpleColorModifier : public NiPSysModifier
{
public:
    void CopyMembers(BSPSysSimpleColorModifier* a_dest, NiCloningProcess& a_cloning);  // compared: 0x157ce40

    NiColorA colors[3];           // 30
    float    fadeInPercent;       // 60
    float    fadeOutPercent;      // 64
    float    color1EndPercent;    // 68
    float    color2StartPercent;  // 6C
    float    color2EndPercent;    // 70
    float    color3StartPercent;  // 74
    bool     usesStripData;       // 78
};
static_assert(offsetof(BSPSysSimpleColorModifier, usesStripData) == 0x78, "BSPSysSimpleColorModifier::usesStripData offset");
