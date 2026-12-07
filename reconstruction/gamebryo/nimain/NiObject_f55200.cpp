// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf55200 NiControllerSequence::NiControllerSequence
// Adapted bodies: none
#include "NiObject_f55200.h"

NiControllerSequence::NiControllerSequence(const BSFixedString& sequenceName, std::uint32_t slots,
    std::uint32_t growBy) :
    arraySize(slots),
    arrayGrowBy(growBy),
    interpArray(nullptr),
    idTagArray(nullptr),
    seqWeight(1.0f),
    cycleType(0),
    frequency(1.0f),
    beginKeyTime(kFloatHighest),
    endKeyTime(kFloatLowest),
    lastTime(kFloatLowest),
    weightedLastTime(kFloatLowest),
    lastScaledTime(kFloatLowest),
    owner(nullptr),
    state(0),
    offset(kFloatLowest),
    startTime(kFloatLowest),
    endTime(kFloatLowest),
    destFrame(kFloatLowest),
    partnerSequence(nullptr),
    accumRoot(nullptr),
    curAnimNIdx(kNoAnimNote),
    animNotes(nullptr),
    numNotes(0),
    removableObjects(false)
{
    name.Copy(sequenceName);
    if (arraySize != 0) {
        interpArray = new InterpArrayItem[arraySize];
        idTagArray = new IDTag[arraySize];
    }
}
