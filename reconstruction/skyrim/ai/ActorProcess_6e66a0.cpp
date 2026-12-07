// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6e66a0 ActorProcess::ActorProcess
// Adapted bodies: none
#include "ActorProcess_6e66a0.h"

ActorProcess::ActorProcess() :
    lowProcess(nullptr),
    middleProcess(nullptr),
    highProcess(nullptr),
    hourLastProcessed(-1.0f),
    dateLastProcessed(0.0f),
    cachedValues(nullptr),
    numberItemsActivate(0),
    acquiring(nullptr),
    savedAcquiring(nullptr),
    downTimer(0.0f),
    timeOfDeath(0.0f),
    damageTaken(0.0f),
    unkF0{ nullptr, nullptr },
    unk100(0),
    unk108(0),
    unk110(0),
    unk114(0),
    unk118(0),
    unk11C(0),
    unk120(0),
    unk128(0),
    unk130(0),
    lowProcessFlags(0),
    processLevel(3),
    unk138(false),
    unk139(false),
    unk13A(false),
    unk13B(false)
{
    package.Function6e0300();
}
