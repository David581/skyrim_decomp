// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through hkReferencedObject_af3a50.h, and with them CrashLogger PDB names; names and code of the Fallout 4 sibling through hkbClipGenerator_ae7560.h and HavokArrayCopy.h).
// Code origin: the state functions follow the merged hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp); the members are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: getInternalState and setInternalState, from hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp, merged, CC0-1.0).
// hkbClipGeneratorInternalState: EXE_RTTI STANDIN; declared again because bshavok/hkbClipGeneratorInternalState_add8b0.h has no members and bshavok/hkbInternalState_b09220.h has unnamed members and an array without an element type
// extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime, pingPongBackward: OBSERVED; names and offsets as in the class descriptions in the image
// state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClipGenerator_ae7560.h"

// What a clip generator has to keep when its state is saved.
class hkbClipGeneratorInternalState : public hkReferencedObject
{
public:
    hkQsTransform                   extractedMotion;                     // 10
    hkArray<hkbClipGenerator::Echo> echos;                               // 40
    float                           localTime;                           // 50
    float                           time;                                // 54
    float                           previousUserControlledTimeFraction;  // 58
    std::int32_t                    bufferSize;                          // 5C
    std::int32_t                    echoBufferSize;                      // 60
    hkBool                          atEnd;                               // 64
    hkBool                          ignoreStartTime;                     // 65
    hkBool                          pingPongBackward;                    // 66
};
static_assert(sizeof(hkbClipGeneratorInternalState) == 0x70, "hkbClipGeneratorInternalState size");
static_assert(offsetof(hkbClipGeneratorInternalState, echos) == 0x40, "echos offset");
static_assert(offsetof(hkbClipGeneratorInternalState, pingPongBackward) == 0x66, "pingPongBackward offset");
