// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCamera, TESCamera::SetState, TESCamera::currentState, TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// TESCamera::Function8f9e40, TESCamera::unk08, TESCamera::unk30, TESCamera::returnStates, TESCamera::stateE8, TESCamera::stateF0, TESCamera::unkF8, TESCamera::state110, ReturnStateArray, ReturnStateArray::unk00, ReturnStateArray::Replace8fc200, ReturnStateArray::Push8fc730: GUESS(low); the members past 0x38 belong to a derived camera, TESCamera stands in for it
#pragma once

#include <cstdint>

class TESCameraState;

class ReturnStateArray
{
public:
    // Swaps the top remembered state for another one.
    void Replace8fc200(TESCameraState* state);
    // Remembers the state held in a slot.
    void Push8fc730(TESCameraState** slot);

    std::uint8_t unk00[0xA8];
};
static_assert(sizeof(ReturnStateArray) == 0xA8, "return-state array size");

class TESCamera
{
public:
    virtual ~TESCamera();

    void SetState(TESCameraState* state);

    // Settles the current state against the two states that must not be left and the requested one.
    void Function8f9e40();  // compared: 0x8f9e40

    std::uint8_t     unk08[0x20];
    TESCameraState*  currentState;
    std::uint8_t     unk30[0x10];
    ReturnStateArray returnStates;
    TESCameraState*  stateE8;
    TESCameraState*  stateF0;
    std::uint8_t     unkF8[0x18];
    TESCameraState*  state110;
};
