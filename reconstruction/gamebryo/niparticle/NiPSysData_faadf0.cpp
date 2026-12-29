// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfaadf0 NiPSysData::LoadBinary
// CI hash: 0xfaadf0 ?LoadBinary@NiPSysData@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiPSysData::LoadBinary, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_3_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysData_faadf0.h"

#include <string.h>

// Reads the particles; the rotations of old files become angles and axes, and the speeds of rotation start at zero there.
void NiPSysData::LoadBinary(NiStream& a_stream)
{
    NiParticlesData::LoadBinary(a_stream);
    if (a_stream.nifMaxVersion < 0x0A030005 && rotations) {
        rotationAngles = static_cast<float*>(NiMalloc(sizeof(float) * maxNumVertices));
        rotationAxes = new NiPoint3[maxNumVertices];
        for (std::uint16_t i = 0; i < maxNumVertices; ++i) {
            rotations[i].ToAngleAxis(rotationAngles[i], rotationAxes[i]);
        }
        SetRotations(nullptr);
    }
    particleInfo = new NiParticleInfo[maxNumVertices];
    if (a_stream.nifMaxVersion >= 0x14000002) {
        bool hasRotationSpeeds;
        a_stream.iStr->ReadValue(hasRotationSpeeds);
        if (hasRotationSpeeds) {
            rotationSpeeds = static_cast<float*>(NiMalloc(sizeof(float) * maxNumVertices));
        }
    } else if (rotationAngles) {
        rotationSpeeds = static_cast<float*>(NiMalloc(sizeof(float) * maxNumVertices));
        memset(rotationSpeeds, 0, sizeof(float) * maxNumVertices);
    }
}
