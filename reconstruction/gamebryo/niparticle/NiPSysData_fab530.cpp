// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfab530 NiPSysData::NiPSysData
// CI hash: 0xfab530 ??0NiPSysData@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysData_fab530.h"

// Constructs NiPSysData by initializing its NiParticlesData base and zeroing its particle fields.
NiPSysData::NiPSysData()
    : NiParticlesData()
    , particleInfo(nullptr)
    , rotationSpeeds(nullptr)
    , addedParticleCount(0)
    , addedParticlesBase(0)
{
}
