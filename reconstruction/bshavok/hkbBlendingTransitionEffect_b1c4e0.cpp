// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; names and code of the Fallout 4 sibling, also through HavokArrayCopy.h).
// Code origin: the state functions follow the merged hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp); the members are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1c4e0 hkbBlendingTransitionEffect::getInternalState
// CI hash: 0xb1c4e0 ?getInternalState@hkbBlendingTransitionEffect@@QEBAXAEAVhkReferencedObject@@@Z
// 0xb1c5e0 hkbBlendingTransitionEffect::setInternalState
// CI hash: 0xb1c5e0 ?setInternalState@hkbBlendingTransitionEffect@@QEAAXAEBVhkReferencedObject@@@Z
// Adapted bodies: getInternalState and setInternalState, from hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp, merged, CC0-1.0).
#include "hkbBlendingTransitionEffect_b1c4e0.h"

#include "bshavok/HavokArrayCopy.h"

// Writes where the transition has got to into the state object.
void hkbBlendingTransitionEffect::getInternalState(hkReferencedObject& a_state) const
{
    hkbBlendingTransitionEffectInternalState& state = static_cast<hkbBlendingTransitionEffectInternalState&>(a_state);
    HavokArrayCopy::Copy(state.characterPoseAtBeginningOfTransition, characterPoseAtBeginningOfTransition);
    state.timeRemaining = timeRemaining;
    state.timeInTransition = timeInTransition;
    state.applySelfTransition = applySelfTransition;
    state.initializeCharacterPose = initializeCharacterPose;
}

// Takes over where the transition had got to from the state object.
void hkbBlendingTransitionEffect::setInternalState(const hkReferencedObject& a_state)
{
    const hkbBlendingTransitionEffectInternalState& state = static_cast<const hkbBlendingTransitionEffectInternalState&>(a_state);
    HavokArrayCopy::Copy(characterPoseAtBeginningOfTransition, state.characterPoseAtBeginningOfTransition);
    timeRemaining = state.timeRemaining;
    timeInTransition = state.timeInTransition;
    applySelfTransition = state.applySelfTransition;
    initializeCharacterPose = state.initializeCharacterPose;
}
