// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121a870 MovementMessagePlayIdle::MovementMessagePlayIdle
// Adapted bodies: none
#include "MovementMessagePlayIdle_121a870.h"

MovementMessagePlayIdle::MovementMessagePlayIdle(
    const BSFixedStringCI& a_idleEvent,
    const IdleData&        a_idleData,
    const IdleCallbackPtr& a_callback) :
    MovementMessage(),
    idleEvent(a_idleEvent),
    idleData(a_idleData),
    callback(a_callback)
{
}
