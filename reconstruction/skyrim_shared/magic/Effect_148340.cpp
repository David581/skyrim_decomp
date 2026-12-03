// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x148340 Effect::Effect
// Adapted bodies: none
#include "Effect_148340.h"

#include <cstring>

Effect::Effect() :
    baseEffect(nullptr),
    cost(0.0f)
{
    std::memset(&effectItem, 0, sizeof(effectItem));
}
