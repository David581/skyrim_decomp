// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshParticleSystem, NiParticleSystem: EXE_RTTI
// NiMeshParticleSystem::UpdateWorldBound: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound, NiBound::radius, NiBound::center, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMeshParticleSystem::unk158, NiParticleSystem::unk00, NiParticleSystem::heldBound, NiParticleSystem::unkF4, NiBound::AssignCenterRadius, BoundSource, BoundSource::unk00, BoundSource::node, BoundCarrier, BoundCarrier::unk00, BoundCarrier::worldBound: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;

    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }
};

struct NiBound
{
    // Takes a new centre and radius at once.
    void AssignCenterRadius(const NiPoint3& newCenter, float newRadius)
    {
        center = newCenter;
        radius = newRadius;
    }

    NiPoint3 center;
    float    radius;
};

class BoundCarrier
{
public:
    std::uint8_t unk00[0xE4];
    NiBound      worldBound;
};
static_assert(offsetof(BoundCarrier, worldBound) == 0xE4, "worldBound position");

class BoundSource
{
public:
    std::uint8_t  unk00[0xA8];
    BoundCarrier* node;
};

class NiParticleSystem
{
public:
    void UpdateWorldBound();

    std::uint8_t unk00[0xE4];
    NiBound      heldBound;
    std::uint8_t unkF4[0x64];
};

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    // Runs the base update, then takes over the world bound of the node behind the source object.
    void UpdateWorldBound();

    BoundSource* unk158;
};
static_assert(offsetof(NiMeshParticleSystem, unk158) == 0x158, "unk158 position");
