// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// 0x6ff2b0 AIProcess::CreateMuzzleFlash6ff2b0
// Adapted bodies: none
#include "AIProcess_6ff2b0.h"

void AIProcess::CreateMuzzleFlash6ff2b0(Projectile* projectile, Actor* shooter)
{
    if (high && !high->muzzleFlash) {
        high->muzzleFlash = new HighProcessData::MuzzleFlash(projectile, shooter);
    }
}
