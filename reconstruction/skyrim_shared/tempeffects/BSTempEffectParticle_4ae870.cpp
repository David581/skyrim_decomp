// Source exposure: mixed (the pinned image listing; executable RTTI; community declarations, CrashLogger PDB names and other sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the matrix product is the one of the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4ae870 BSTempEffectParticle::SpawnTurned4ae870
// CI hash: 0x4ae870 ?SpawnTurned4ae870@BSTempEffectParticle@@SAXPEAVTESObjectCELL@@MPEBDAEBUNiPoint3@@2MIPEAVNiAVObject@@@Z
// Adapted bodies: GetRandomNumber4ae870 from unmapped/support/FreeFunction_1b53a0.cpp of this project
#include "BSTempEffectParticle_4ae870.h"

#include <cmath>

// The next number of a generator that is made on first use and shared by all callers.
inline std::uint32_t GetRandomNumber4ae870()
{
    constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;

    static Generator_ce4400 generator;
    return generator.Functionce44e0(kNoLimit);
}

// Makes a matrix a rotation about the Z axis.
inline void SetRotationZ4ae870(NiMatrix3& a_matrix, float a_angle)
{
    const float cosine = std::cos(a_angle);
    const float sine = std::sin(a_angle);
    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Starts a particle effect that points along a direction and is turned about it by a random angle.
void BSTempEffectParticle::SpawnTurned4ae870(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiPoint3& a_direction, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target)
{
    constexpr float kTwoPi = 6.28318531f;
    constexpr float kPerNumber = 1.0f / 4294967296.0f;

    NiMatrix3 spin;
    SetRotationZ4ae870(spin, static_cast<float>(GetRandomNumber4ae870()) * kPerNumber * kTwoPi);
    NiMatrix3 rotation;
    GetMatrixAlongfddf10(a_direction, rotation);
    rotation = rotation * spin;
    SpawnParticle_4aeaf0(a_cell, a_lifetime, a_model, rotation, a_position, a_scale, a_flags, a_target);
}
