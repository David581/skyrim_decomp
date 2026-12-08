// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1001e10 BSParentVelocityModifier::ApplyParentVelocity
// Adapted bodies: none known. The origin check reports NiPoint3::operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), and NiPoint3::operator-= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "BSParentVelocityModifier_1001e10.h"

void BSParentVelocityModifier::ApplyParentVelocity(NiPSysData* data, std::uint16_t particle, NiPoint3* positions)
{
    NiParticleInfo& info = data->particleInfo[particle];
    info.velocity.x += parentVelocity.x;
    info.velocity.y += parentVelocity.y;
    info.velocity.z += parentVelocity.z;
    positions[particle] -= parentVelocity * positionScale;
}
