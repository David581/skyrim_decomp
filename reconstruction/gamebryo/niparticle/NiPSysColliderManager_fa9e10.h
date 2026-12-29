// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_d_o2.cpp:584
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiPSysData, NiParticlesData, NiParticleInfo, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiParticleSystem_f98fe0.h with their members, labelled there
// NiPSysColliderManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysCollider: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view with the members used here
// Update, Resolve, SetResolveConstants, colliders: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "NiParticleSystem_f98fe0.h"

// A surface the particles bounce off.
class NiPSysCollider : public NiObject
{
public:
    virtual NiPSysCollider* Resolve(float a_lastTime, float& a_collisionTime, NiPSysData* a_data, std::uint16_t a_particle, const NiPoint3& a_position) = 0;  // 25
    virtual void Update(float a_time, NiPSysData* a_data, std::uint16_t a_particle, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors);  // 26
    virtual void SetResolveConstants();                                                                                                                 // 27
};

class NiPSysColliderManager : public NiPSysModifier
{
public:
    bool Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors) override;  // 25; compared: 0xfa9e10

    NiPointer<NiPSysCollider> colliders;  // 30
};
static_assert(sizeof(NiPSysColliderManager) == 0x38, "NiPSysColliderManager size");
