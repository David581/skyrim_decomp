// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c590 BGSQueuedObjectDowngrade::Function51c590
// Cookbook: 0x51c590 16
// Adapted bodies: none
#include "BGSQueuedObjectDowngrade_51c590.h"

bool BGSQueuedObjectDowngrade::Function51c590() const
{
    return TestBit(target->flags, 6) && !cancelled;
}
