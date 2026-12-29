// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfb3350 NiPSysMeshEmitter::NiPSysMeshEmitter
// CI hash: 0xfb3350 ??0NiPSysMeshEmitter@@QEAA@PEBDPEAVBSTriShape@@W4MeshEmissionType@0@W4InitialVelocityType@0@VNiPoint3@@MMMMMMUNiColorA@@MMMM@Z
// Adapted bodies: NiPSysMeshEmitter::NiPSysMeshEmitter, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c50000_8_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysMeshEmitter_fb3350.h"

// Sets how the particles start and takes the first mesh when one is given.
NiPSysMeshEmitter::NiPSysMeshEmitter(const char* a_name, BSTriShape* a_emitterMesh, MeshEmissionType a_emissionType, InitialVelocityType a_velocityType,
    NiPoint3 a_emissionAxis, float a_speed, float a_speedVariation, float a_declination, float a_declinationVariation, float a_planarAngle,
    float a_planarAngleVariation, NiColorA a_initialColor, float a_initialRadius, float a_lifeSpan, float a_lifeSpanVariation, float a_radiusVariation) :
    NiPSysEmitter(a_name, ORDER::kEmitter, a_speed, a_speedVariation, a_declination, a_declinationVariation, a_planarAngle, a_planarAngleVariation, a_initialColor,
        a_initialRadius, a_lifeSpan, a_lifeSpanVariation, a_radiusVariation),
    emitterMeshes(1, 2),
    emitterGeometries(0, 1),
    initialVelocityType(a_velocityType),
    emissionType(a_emissionType),
    emissionAxis(a_emissionAxis)
{
    if (a_emitterMesh) {
        emitterMeshes.Add(a_emitterMesh);
    }
}
