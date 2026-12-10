// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, Actor::SendAssaultAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, Actor::avOwner: STANDIN GUESS(low); value-owner subobject at 0xb8, modelled as a member
// ActorValueOwner::GetActorValue: GUESS(low); virtual slot 1
// Actor::Function682ed0: GUESS(low); callee at RVA 0x682ed0
#pragma once

#include <cstdint>
#include <cstddef>

class ActorValueOwner
{
public:
    virtual void Unk_00();
    virtual float GetActorValue(std::uint32_t a_value);
};

class Actor
{
public:
    void SendAssaultAlarm(Actor* a_victim, bool a_flag);  // compared: 0x682e70
    void Function682ed0(Actor* a_victim, bool a_flag, std::int32_t a_amount);

    std::uint8_t pad00[0xB8];
    ActorValueOwner avOwner;  // 0xb8
};
static_assert(offsetof(Actor, avOwner) == 0xB8, "avOwner");
