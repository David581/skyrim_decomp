// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xff51f0 BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr
// Adapted bodies: none
#include "BSPSysMultiTargetEmitterCtlr_ff51f0.h"

BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr(const char* a_emitterName, BSMasterParticleSystem* a_master, std::uint16_t a_emitterIndex) :
    NiPSysEmitterCtlr(a_emitterName),
    pMasterParticleSystem(a_master),
    usEmitterIndex(a_emitterIndex)
{
}
