// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through hkReferencedObject_af3a50.h, and with them CrashLogger PDB names; names and code of the Fallout 4 sibling through hkbClipGenerator_ae7560.h and HavokArrayCopy.h).
// Code origin: the state functions follow the merged hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp); the members are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1d4e0 hkbClipGenerator::getInternalState
// CI hash: 0xb1d4e0 ?getInternalState@hkbClipGenerator@@QEBAXAEAVhkReferencedObject@@@Z
// 0xb1d620 hkbClipGenerator::setInternalState
// CI hash: 0xb1d620 ?setInternalState@hkbClipGenerator@@QEAAXAEBVhkReferencedObject@@@Z
// Adapted bodies: getInternalState and setInternalState, from hkbSequence::getInternalState and hkbSequence::setInternalState (reconstruction/bshavok/hkbSequence_b1a5e0.cpp, merged, CC0-1.0).
#include "hkbClipGenerator_b1d4e0.h"

#include "bshavok/HavokArrayCopy.h"

// Writes where the clip has got to into the state object.
void hkbClipGenerator::getInternalState(hkReferencedObject& a_state) const
{
    hkbClipGeneratorInternalState& state = static_cast<hkbClipGeneratorInternalState&>(a_state);
    state.extractedMotion = extractedMotion;
    HavokArrayCopy::Copy(state.echos, echos);
    state.localTime = localTime;
    state.time = time;
    state.previousUserControlledTimeFraction = previousUserControlledTimeFraction;
    state.bufferSize = bufferSize;
    state.echoBufferSize = echoBufferSize;
    state.atEnd = atEnd;
    state.ignoreStartTime = ignoreStartTime;
    state.pingPongBackward = pingPongBackward;
}

// Takes over where the clip had got to from the state object.
void hkbClipGenerator::setInternalState(const hkReferencedObject& a_state)
{
    const hkbClipGeneratorInternalState& state = static_cast<const hkbClipGeneratorInternalState&>(a_state);
    extractedMotion = state.extractedMotion;
    HavokArrayCopy::Copy(echos, state.echos);
    localTime = state.localTime;
    time = state.time;
    previousUserControlledTimeFraction = state.previousUserControlledTimeFraction;
    bufferSize = state.bufferSize;
    echoBufferSize = state.echoBufferSize;
    atEnd = state.atEnd;
    ignoreStartTime = state.ignoreStartTime;
    pingPongBackward = state.pingPongBackward;
}
