// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysBombModifier, NiPSysModifier: EXE_RTTI
// NiPSysBombModifier::NiPSysBombModifier, NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3fa78d0, BombAxisfa78d0, NodeRef00fa78d0, kBombAxisDefaultfa78d0, NiPSysModifier::unk08, NiPSysBombModifier::bombNode, NiPSysBombModifier::bombAxis, NiPSysBombModifier::decay, NiPSysBombModifier::deltaV, NiPSysBombModifier::decayType, NiPSysBombModifier::symmetryType: GUESS(low)
// Vec3fa78d0::x, Vec3fa78d0::y, Vec3fa78d0::z, BombAxisfa78d0::value, NodeRef00fa78d0::ptr: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3fa78d0
{
    float x;
    float y;
    float z;
};

extern const Vec3fa78d0 kBombAxisDefaultfa78d0;

struct BombAxisfa78d0
{
    BombAxisfa78d0()
    {
        value.x = kBombAxisDefaultfa78d0.x;
        value.y = kBombAxisDefaultfa78d0.y;
        value.z = kBombAxisDefaultfa78d0.z;
    }

    Vec3fa78d0 value;
};

struct NodeRef00fa78d0
{
    NodeRef00fa78d0() : ptr(nullptr) {}

    void* ptr;
};

class NiPSysModifier
{
public:
    NiPSysModifier();
    virtual ~NiPSysModifier();

    std::uint8_t unk08[0x28];
};

class NiPSysBombModifier : public NiPSysModifier
{
public:
    NiPSysBombModifier();  // compared: 0xfa78d0

    // 0x30
    NodeRef00fa78d0 bombNode;
    // 0x38
    BombAxisfa78d0 bombAxis;
    // 0x44
    float decay;
    float deltaV;
    // 0x4c
    std::uint32_t decayType;
    std::uint32_t symmetryType;
};
static_assert(offsetof(NiPSysBombModifier, decay) == 0x44, "decay offset");
