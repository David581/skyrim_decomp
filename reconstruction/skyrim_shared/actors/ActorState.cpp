// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction; existing Transition preserved.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x75e4a0 Transition
// 0x6e1ab0 P2073::ActorState::Function6e1ab0
// 0x11d6760 P2073::ActorState::Function11d6760
// 0x11d6c80 P2073::ActorState::Function11d6c80
#include "ActorState.h"
namespace P2073 {
bool ActorState::Transition(std::uint32_t state) {
    stateWord = (stateWord & ~0x3c000u) | ((state & 15u) << 14);
    if (state == 0 || state == 3 || state == 7) {
        PlayerReceiver::FromActorState(this)->SetValue(0.0f);
    }
    return true;
}

void ActorState::Function6e1ab0() {
    stateWord = 0u;
    stateWord2.talkingToPlayer = 0;
    stateWord2.forceRun = 0;
    stateWord2.forceSneak = 0;
    stateWord2.headTracking = 1;
    stateWord2.reanimating = 0;
    stateWord2.weaponState = 0;
    stateWord2.wantBlocking = 0;
    stateWord2.flightBlocked = 0;
    stateWord2.recoil = 0;
    stateWord2.allowFlying = 1;
    stateWord2.staggered = 0;
    stateWord2.unk14 = 0;
}

float ActorState::Function11d6760() {
    Unknown08Arg arg;
    volatile std::uint64_t* p = arg.qwords;
    std::uint64_t count = 5;
    std::uint64_t zero = 0;
    do {
        *p++ = zero;
        --count;
    } while (count != 0);
    arg.dword = 0;
    if (Unknown08(&arg)) {
        return *reinterpret_cast<float*>(&arg.qwords[2]);
    }
    return 0.0f;
}

extern "C" float Function120f780(float, ActorState::Unknown08Arg*);

float ActorState::Function11d6c80(float a_val) {
    ActorState::Unknown08Arg arg;
    volatile std::uint64_t* p = arg.qwords;
    std::uint64_t count = 5;
    std::uint64_t zero = 0;
    do {
        *p++ = zero;
        --count;
    } while (count != 0);
    arg.dword = 0;
    if (Unknown08(&arg)) {
        return Function120f780(a_val, &arg);
    }
    return 0.0f;
}
}
