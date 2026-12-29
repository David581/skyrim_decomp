// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xf050c0 NiParticles::LinkObject
// CI hash: 0xf050c0 ?LinkObject@NiParticles@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiParticles::LinkObject, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bb0000_6_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiParticles_f050c0.h"

// Reads the links of the particles; old files keep the shader and the properties in another order.
void NiParticles::LinkObject(NiStream& a_stream)
{
    NiStream_f050c0& stream = static_cast<NiStream_f050c0&>(a_stream);
    if (stream.version < 0x64) {
        NiAVObject::LinkObject(a_stream);
        particleData = reinterpret_cast<NiParticlesData*>(a_stream.GetObjectFromLinkID());
        a_stream.GetObjectFromLinkID();
        if (stream.version >= 0x44) {
            AttachShaderProperty(reinterpret_cast<BSShaderProperty*>(a_stream.GetObjectFromLinkID()));
            AttachProperty(reinterpret_cast<NiAlphaProperty*>(a_stream.GetObjectFromLinkID()));
        }
    } else {
        BSGeometry::LinkObject(a_stream);
        particleData = reinterpret_cast<NiParticlesData*>(a_stream.GetObjectFromLinkID());
    }
}
