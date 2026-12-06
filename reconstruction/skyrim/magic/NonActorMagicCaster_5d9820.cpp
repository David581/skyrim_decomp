// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d9820 NonActorMagicCaster::~NonActorMagicCaster
// CI hash: 0x5d9820 ??_GNonActorMagicCaster@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NonActorMagicCaster_5d9820.h"

// The caster's source reference leaves the registry with it.
NonActorMagicCaster::~NonActorMagicCaster()
{
    g_casterRegistry3211910->Forget(unk58);
}
