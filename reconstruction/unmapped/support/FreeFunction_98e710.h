// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; through the included headers, symbol names).
// Code origin: adapted from the look-alike 0x98e450 (same change) and checked against the pinned image listing; on the declarations of FreeFunction_98e450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KinectStateChangeData98e710: EXE_RTTI STANDIN; a view of KinectStateChangeData. The merged bsinput/KinectStateChangeData_98d960.h has its first field as raw storage and declares the message base again
// state, unk14, unk18, SendKinectState_98e710, a_state: GUESS(low)
#pragma once

#include "FreeFunction_98e450.h"

// The payload that tells a menu about a new Kinect state.
class KinectStateChangeData98e710 : public IUIMessageData
{
public:
    std::uint32_t state;  // 10
    std::uint32_t unk14;  // 14
    BSFixedString unk18;  // 18
};
static_assert(offsetof(KinectStateChangeData98e710, state) == 0x10, "state offset");
static_assert(sizeof(KinectStateChangeData98e710) == 0x20, "KinectStateChangeData size");

// Sends the Kinect menu the new state; the states 9 and 10 are not reported.
void SendKinectState_98e710(std::uint32_t a_state);  // compared: 0x98e710
