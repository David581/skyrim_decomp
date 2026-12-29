// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf05470 NiParticles_f05470::NiParticles_f05470
// CI hash: 0xf05470 ??0NiParticles_f05470@@QEAA@PEAVNiParticlesData@@@Z
// Adapted bodies: none
#include "NiParticles_f05470.h"

// Makes the geometry that draws the particles of the given data, and shares the data.
NiParticles_f05470::NiParticles_f05470(NiParticlesData* a_data) :
    unk160(0)
{
    particleData = a_data;
    flags02 |= 0x8;
    type = 1;                         // particles
    vertexDesc = 0x0840200004000051;  // the vertex layout particles are drawn with
}
