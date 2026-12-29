// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; names and code of the Fallout 4 sibling, also through HavokArrayCopy.h).
// Code origin: the state functions follow the merged hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp); the members are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: getInternalState and setInternalState, from hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp, merged, CC0-1.0).
// hkbBlendingTransitionEffectInternalState: EXE_RTTI STANDIN; declared again because bshavok/hkbBlendingTransitionEffectInternalState_adfbc0.h has no members and bshavok/hkbInternalState_b09220.h has an array without an element type and unnamed members
// hkbTransitionEffect: EXE_RTTI STANDIN; declared again because the merged ones have unnamed members and are built on other views of hkbNode
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; declared again because no merged one has the two state functions, and only bshavok/hkbBlendingTransitionEffect_b1bff0.h gives the array its element type, with the other members left as bytes
// selfTransitionMode, eventMode, defaultEventMode, duration, toGeneratorStartTimeFraction, flags, endMode, blendCurve, fromGenerator, toGenerator, characterPoseAtBeginningOfTransition, timeRemaining, timeInTransition, applySelfTransition, initializeCharacterPose: OBSERVED; names and offsets as in the class descriptions in the image
// setInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the same label as in bshavok/hkbSequence_b1a510.h
// getInternalState, a_state, state: GUESS(low); the names bshavok/hkbSequence_b1a510.h gives the matching function of its class
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// What a blending transition has to keep when its state is saved.
class hkbBlendingTransitionEffectInternalState : public hkReferencedObject
{
public:
    hkArray<hkQsTransform> characterPoseAtBeginningOfTransition;  // 10
    float                  timeRemaining;                         // 20
    float                  timeInTransition;                      // 24
    hkBool                 applySelfTransition;                   // 28
    hkBool                 initializeCharacterPose;               // 29
};
static_assert(sizeof(hkbBlendingTransitionEffectInternalState) == 0x30, "hkbBlendingTransitionEffectInternalState size");

// A generator that carries the pose from one generator to another one.
class hkbTransitionEffect : public hkbGenerator
{
public:
    hkEnum8 selfTransitionMode;  // 48
    hkEnum8 eventMode;           // 49
    hkEnum8 defaultEventMode;    // 4A
};
static_assert(sizeof(hkbTransitionEffect) == 0x50, "hkbTransitionEffect size");

// Blends from one generator into another one.
class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    // Two virtual functions of the class, slots 0x0E and 0x10; declared plainly because the view has none.
    void getInternalState(hkReferencedObject& a_state) const;  // compared: 0xb1c4e0
    void setInternalState(const hkReferencedObject& a_state);  // compared: 0xb1c5e0

    float                  duration;                              // 50
    float                  toGeneratorStartTimeFraction;          // 54
    std::uint16_t          flags;                                 // 58
    hkEnum8                endMode;                               // 5A
    hkEnum8                blendCurve;                            // 5B
    hkbGenerator*          fromGenerator;                         // 60
    hkbGenerator*          toGenerator;                           // 68
    hkArray<hkQsTransform> characterPoseAtBeginningOfTransition;  // 70
    float                  timeRemaining;                         // 80
    float                  timeInTransition;                      // 84
    hkBool                 applySelfTransition;                   // 88
    hkBool                 initializeCharacterPose;               // 89
};
static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect size");
static_assert(offsetof(hkbBlendingTransitionEffect, characterPoseAtBeginningOfTransition) == 0x70, "characterPoseAtBeginningOfTransition offset");
static_assert(offsetof(hkbBlendingTransitionEffect, initializeCharacterPose) == 0x89, "initializeCharacterPose offset");
