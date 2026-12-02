// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf15d20 NiParticleMeshes::Functionf15d20
// CI hash: 0xf15d20 ?Functionf15d20@NiParticleMeshes@@QEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: none
#include "NiParticleMeshes_f15d20.h"

// Records the update time and dirty flag of the update data, then runs the base geometry update pass.
// Owner: the file's class is kept; the callee is the BSGeometry pass, so it derives from BSGeometry.
void NiParticleMeshes::Functionf15d20(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    updateTime = a_data.time;
    updateDirty = (a_data.flags & NiUpdateData::kDirty) != 0;
    BSGeometry::UpdateDownwardPass(a_data, a_arg2);
}
