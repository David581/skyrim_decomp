// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x682e70 Actor::SendAssaultAlarm
// CI hash: 0x682e70 ?SendAssaultAlarm@Actor@@QEAAXPEAV1@_N@Z
// Adapted bodies: none
#include "Actor_682e70.h"

void Actor::SendAssaultAlarm(Actor* a_victim, bool a_flag)
{
    Function682ed0(a_victim, a_flag, static_cast<std::int32_t>(avOwner.GetActorValue(0)));
}
