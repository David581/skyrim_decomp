// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::GetTotalCarryWeight_1405E1860: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, ActorValueOwner::GetActorValue, BGSEntryPoint, BGSEntryPoint::HandleEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and slot only, the entry point call is not variadic here
// Actor::unk00, Actor::actorValueOwner, kCarryWeight, kModCarryWeight: GUESS(low); the offset and constants come from the listing
#pragma once

#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                   // 00
    virtual float GetActorValue(std::uint32_t a_actorValue);       // 01
};

class Actor;

class BGSEntryPoint
{
public:
    static void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, float* a_value);
};

class Actor
{
public:
    float GetTotalCarryWeight_1405E1860();  // compared: 0x685f70

    std::uint8_t    unk00[0xB8];
    ActorValueOwner actorValueOwner;  // B8
};
