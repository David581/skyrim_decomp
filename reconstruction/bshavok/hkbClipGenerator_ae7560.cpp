// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through hkReferencedObject_af3a50.h, and with them CrashLogger PDB names; names from the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae7560 hkbClipGenerator::hkbClipGenerator
// CI hash: 0xae7560 ??0hkbClipGenerator@@QEAA@XZ
// Adapted bodies: none.
#include "hkbClipGenerator_ae7560.h"

// A new clip has no animation yet and loops at normal speed.
hkbClipGenerator::hkbClipGenerator() :
    cropStartAmountLocalTime(0.0f),
    cropEndAmountLocalTime(0.0f),
    startTime(0.0f),
    playbackSpeed(1.0f),
    enforcedDuration(0.0f),
    userControlledTimeFraction(0.0f),
    animationBindingIndex(-1),
    mode(kModeLooping),
    flags(0),
    mapperData(nullptr),
    binding(nullptr),
    mirroredAnimation(nullptr),
    extractedMotion(hkQsTransform::kIdentity),
    localTime(0.0f),
    time(0.0f),
    previousUserControlledTimeFraction(0.0f),
    bufferSize(0),
    echoBufferSize(0),
    atEnd(false),
    ignoreStartTime(false),
    pingPongBackward(false)
{
    userData = 0;  // NOTE: original clears this member again after the constructor of hkbNode has done so
}
