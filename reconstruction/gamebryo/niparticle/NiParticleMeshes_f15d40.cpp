// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing.
// 0xf15d40 NiParticleMeshes::Functionf15d40
// CI hash: 0xf15d40 ?Functionf15d40@NiParticleMeshes@@QEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: none
#include "NiParticleMeshes_f15d40.h"

// Records the update time, then runs the base geometry selected update pass.
void NiParticleMeshes::Functionf15d40(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    updateTime = a_data.time;
    BSGeometry::UpdateSelectedDownwardPass(a_data, a_arg2);
}
