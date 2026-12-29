// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f2.cpp:164
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiPSysData, NiParticlesData, NiParticleInfo, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiParticleSystem_f98fe0.h with their members, labelled there
// NiMeshPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysMeshUpdateModifier: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view with the members used here
// Update, MakeRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// particleMeshes: GUESS(low); m_spParticleMeshes in the Fallout 4 decompilation
#pragma once

#include <cmath>

#include "NiParticleSystem_f98fe0.h"

// The data of a system whose particles are drawn as meshes.
class NiMeshPSysData : public NiPSysData
{
public:
    NiPointer<NiNode> particleMeshes;  // A8
};
static_assert(sizeof(NiMeshPSysData) == 0xB0, "NiMeshPSysData size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    bool Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors) override;  // 25; compared: 0xfa1be0
};

// The rotation by an angle about an axis of unit length.
inline void MakeRotation(NiMatrix3& a_matrix, float a_angle, float a_x, float a_y, float a_z)
{
    const float sine = sinf(a_angle);
    const float cosine = cosf(a_angle);
    const float rest = 1.0f - cosine;
    const float xy = a_x * a_y * rest;
    const float xz = a_x * a_z * rest;
    const float yz = a_y * a_z * rest;
    const float xs = a_x * sine;
    const float ys = a_y * sine;
    const float zs = a_z * sine;

    a_matrix.entry[0][0] = a_x * a_x * rest + cosine;
    a_matrix.entry[0][1] = xy + zs;
    a_matrix.entry[0][2] = xz - ys;
    a_matrix.entry[1][0] = xy - zs;
    a_matrix.entry[1][1] = a_y * a_y * rest + cosine;
    a_matrix.entry[1][2] = yz + xs;
    a_matrix.entry[2][0] = xz + ys;
    a_matrix.entry[2][1] = yz - xs;
    a_matrix.entry[2][2] = a_z * a_z * rest + cosine;
}
