// Source exposure: mixed (the public Fallout 4 and Fallout New Vegas sibling decompilations; community headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies, with the steps that differ read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfaa990 NiPSysData::CopyMembers
// CI hash: 0xfaa990 ?CopyMembers@NiPSysData@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: NiPSysData::CopyMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f4.cpp:152
#include "NiPSysData_faa990.h"

// Gives a clone of the particle data its own arrays and the numbers that go with them. The positions start at zero and the colours
// are left open; every other array is a copy.
void NiPSysData::CopyMembers(NiPSysData* a_dest, NiCloningProcess& a_cloning)
{
    NiObject::CopyMembers(a_dest, a_cloning);
    a_dest->maxNumVertices = maxNumVertices;
    a_dest->numVertices = numVertices;
    a_dest->positions = static_cast<NiPoint3*>(NiMalloc(maxNumVertices * sizeof(NiPoint3)));
    ClearPoints(a_dest->positions, maxNumVertices);
    if (color) {
        a_dest->color = static_cast<NiColorA*>(NiMalloc(maxNumVertices * sizeof(NiColorA)));
    }

    NiQuaternion* newRotations = nullptr;
    if (rotations) {
        newRotations = new NiQuaternion[maxNumVertices];
        std::memcpy(newRotations, rotations, maxNumVertices * sizeof(NiQuaternion));
    }
    a_dest->Functionf14ca0(newRotations);

    float*            newSizes = static_cast<float*>(NiMalloc(maxNumVertices * sizeof(float)));
    const std::size_t floatBytes = maxNumVertices * sizeof(float);
    std::memcpy(newSizes, sizes, floatBytes);
    a_dest->Functionf14c70(newSizes);

    float* newRadii = static_cast<float*>(NiMalloc(maxNumVertices * sizeof(float)));
    std::memcpy(newRadii, radii, floatBytes);
    a_dest->Functionf14c40(newRadii);
    // NOTE: original: the number of vertices is set a second time.
    a_dest->numVertices = numVertices;

    if (rotationAngles) {
        float* angles = static_cast<float*>(NiMalloc(maxNumVertices * sizeof(float)));
        std::memcpy(angles, rotationAngles, floatBytes);
        a_dest->Functionf14d10(angles);
    }
    if (rotationAxes) {
        NiPoint3* axes = new NiPoint3[maxNumVertices];
        std::memcpy(axes, rotationAxes, maxNumVertices * sizeof(NiPoint3));
        a_dest->Functionf14d40(axes);
    }
    if (textureIndices) {
        std::uint8_t* indices = static_cast<std::uint8_t*>(NiMalloc(maxNumVertices));
        std::memcpy(indices, textureIndices, maxNumVertices);
        a_dest->Functionf14db0(indices);
    }
    if (subtextureOffsets) {
        NiColorA*           offsets = static_cast<NiColorA*>(NiMalloc(subTextureOffsetsCount * sizeof(NiColorA)));
        const std::uint32_t bytes = subTextureOffsetsCount * sizeof(NiColorA);
        std::memcpy(offsets, subtextureOffsets, bytes);
        a_dest->SetSubtextureOffsets(offsets, subTextureOffsetsCount);
    }
    a_dest->SetAspectRatio(aspectRatio);
    a_dest->unk88 = unk88;
    a_dest->unk89 = unk89;
    a_dest->SetSpeedToAspectAspect2(speedToAspectAspect2);
    a_dest->SetSpeedToAspectAspect1(speedToAspectAspect1);
    a_dest->SetSpeedToAspectSpeed2(speedToAspectSpeed2);

    NiParticleInfo* info = nullptr;
    if (particleInfo) {
        info = new NiParticleInfo[maxNumVertices];
        std::memcpy(info, particleInfo, maxNumVertices * sizeof(NiParticleInfo));
    }
    delete[] a_dest->particleInfo;
    a_dest->particleInfo = info;

    float* speeds = nullptr;
    if (rotationSpeeds) {
        speeds = static_cast<float*>(NiMalloc(maxNumVertices * sizeof(float)));
        std::memcpy(speeds, rotationSpeeds, maxNumVertices * sizeof(float));
    }
    NiFree(a_dest->rotationSpeeds);
    a_dest->rotationSpeeds = speeds;
    a_dest->addedParticleCount = addedParticleCount;
    a_dest->addedParticlesBase = addedParticlesBase;
    a_dest->bound.Set(bound.center, bound.radius);
}
