// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa2c80 NiPSysData::CopyMembers
// Cookbook: 0xfa2c80 29
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiPSysData_fa2c80.h"

void NiPSysData::CopyMembers(NiPSysData* target, NiCloningProcess& cloning)
{
    NiParticlesData::CopyMembers(target, cloning);
    target->clonedA8 = clonedA8->CreateClone(cloning);
    target->flagB0 = flagB0;
}
