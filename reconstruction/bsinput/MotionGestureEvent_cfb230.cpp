// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb230 MotionGestureEvent::ctor
// CI hash: 0xcfb230 ??0MotionGestureEvent@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "MotionGestureEvent_cfb230.h"

MotionGestureEvent::MotionGestureEvent(const MotionGestureEvent& other)
{
    device = 7;
    eventType = other.eventType;
    idCode = other.idCode;
    unk28 = other.unk28;
    unk2C = other.unk2C;
    unk30 = other.unk30;
    userEvent.Copy(other.userEvent);
    unk34 = other.unk34;
}
