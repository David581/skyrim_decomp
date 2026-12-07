// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::GetTotalCarryWeight_1405E1860: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix that is not this build's address
// ActorValueOwner, ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name and slot only
// Actor::Function742970, Actor::unk00, Actor::actorValueOwner, kInventoryWeight: GUESS(low); the offset and the value come from the listing
#pragma once

#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                   // 00
    virtual float GetActorValue(std::uint32_t a_actorValue);       // 01
};

class Actor
{
public:
    void  Function742970(float& a_inventoryWeight, float& a_carryWeight);  // compared: 0x742970
    float GetTotalCarryWeight_1405E1860();

    std::uint8_t    unk00[0xB8];
    ActorValueOwner actorValueOwner;  // B8
};
