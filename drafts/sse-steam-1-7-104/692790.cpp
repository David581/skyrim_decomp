// Near miss: 92.71% | register-schedule
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x692790 Actor::Function692790
// Adapted bodies: none
#include "include/692790/TESObjectREFR_692790.h"

// Scales an actor value amount by the reference scale.
float Actor::Function692790()
{
    float amount = GetFloat6bdda0();
    bool bits = DoGetMoveModeBits(0x100);
    ActorValueOwner* owner = this;
    float result = owner->Function420ab0(amount, false, bits);
    return GetScale() * result;
}
