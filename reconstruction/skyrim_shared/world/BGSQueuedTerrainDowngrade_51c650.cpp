// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c650 BGSQueuedTerrainDowngrade::Function51c650
// Cookbook: 0x51c650 16
// Adapted bodies: none
#include "BGSQueuedTerrainDowngrade_51c650.h"

bool BGSQueuedTerrainDowngrade::Function51c650() const
{
    return TestBit(target->flags, 3) && !cancelled;
}
