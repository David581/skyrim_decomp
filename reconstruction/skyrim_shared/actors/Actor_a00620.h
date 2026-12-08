// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Actor::Functiona00620: CRASHLOGGER_PDB(59818@2026.10.24); the name there is papyrus__Actor::GetActorValuePercentage_14094ABB0
// Actor, ActorValueOwner, Namea00620, Function443320, Function0a0e650, Function679a00, g_msga00620, Slot001 to Slot003, text, head00: GUESS(low)
#pragma once

#include <cstdint>

class IVirtualMachine;

struct Namea00620
{
    const char* text;
};

std::int32_t Function443320(const char* a_name);
void Function0a0e650(const char* a_name, const char* a_text, IVirtualMachine* a_vm, std::uint32_t a_stackId);
extern const char g_msga00620[];

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float Slot001(std::int32_t a_av);
    virtual float Slot002(std::int32_t a_av);
    virtual float Slot003(std::int32_t a_av);
};

class Actor
{
public:
    static float Functiona00620(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00620* a_name);
    float Function679a00(std::int32_t a_av);

    std::uint8_t    head00[0xB8];
    ActorValueOwner avOwner;  // b8
};
