// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11ccff0 (skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccff0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1227f60 Owner1227f60::Function1227f60
#include "Owner1227f60.h"

// guess: same compiled code as matched 0x11ccff0 apart from relocated fields; its role here is not established.
void Owner1227f60::Function1227f60()
{
    if (registerInterface) {
        registerInterface->UnregisterInterface(queryPathFollowingName);
        registerInterface->UnregisterInterface(setPathFollowingName);
        registerInterface = nullptr;
    }
}
