// Source exposure: mixed (CrashLogger PDB names; FO4 program database names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xff5240 BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr
// Adapted bodies: none in this file; the header states which of its bodies resemble sibling code.
#include "BSPSysMultiTargetEmitterCtlr_ff5240.h"

BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr()
{
    pMasterParticleSystem = nullptr;
}
