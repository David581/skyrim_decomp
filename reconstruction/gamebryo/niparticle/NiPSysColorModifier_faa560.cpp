// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xfaa560 NiPSysColorModifier::Update
// CI hash: 0xfaa560 ?Update@NiPSysColorModifier@@UEAA_NMPEAVNiPSysData@@PEAUNiPoint3@@1PEAVNiColorA@@@Z
// Adapted bodies: NiPSysColorModifier::Update, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_d_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysColorModifier_faa560.h"

// Gives every particle the colour of the track at its age as a part of its life span.
bool NiPSysColorModifier::Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors)
{
    NiParticleInfo* info = a_data->particleInfo;
    if (a_colors) {
        const std::uint16_t numVertices = a_data->numVertices;
        const NiColorData*  data = colorData;
        const std::uint32_t numKeys = data->numKeys;
        const KeyType       type = data->type;
        const std::uint8_t  keySize = data->keySize;
        const NiColorKey*   keys = data->keys;
        for (std::uint16_t i = 0; i < numVertices; ++i) {
            float time = info->age / info->lifeSpan;
            time = NiMin(NiMax(time, loKeyTime), hiKeyTime);
            std::uint32_t lastIndex = 0;
            const NiColorA color = NiColorKey::GenInterp(time, keys, type, numKeys, lastIndex, keySize);
            a_colors[i] = color;
            ++info;
        }
    }
    return true;
}
