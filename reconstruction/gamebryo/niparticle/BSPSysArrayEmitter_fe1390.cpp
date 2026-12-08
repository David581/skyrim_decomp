// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter, NiPSysVolumeEmitter, NiTPrimitiveArray, NiAVObject, NiPointer: EXE_RTTI
// BSPSysArrayEmitter::ctor, NiPSysVolumeEmitter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysVolumeEmitter, NiAVObject, NiPointer, NiTPrimitiveArray, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk78, emitterObjects, data, maxCount, usedCount, activeCount, growthSize, a_capacity, a_growth: GUESS(low)
// 0xfe1390 BSPSysArrayEmitter::BSPSysArrayEmitter
// Adapted bodies: none
#include "BSPSysArrayEmitter_fe1390.h"

BSPSysArrayEmitter::BSPSysArrayEmitter() :
    unk78(2)
{
}
