// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Actor::Functiona00690: CRASHLOGGER_PDB(59818@2026.10.24); the name there is papyrus__Actor::GetBaseActorValue_14094AC20
// Actor, ActorValueOwner, Namea00690, Function443320, Function0a0e650, g_msga00690, Slot001 to Slot003, text, ActorHead00a00690, head08: GUESS(low)
#pragma once

#include <cstdint>

class IVirtualMachine;

struct Namea00690
{
    const char* text;
};

std::int32_t Function443320(const char* a_name);
void Function0a0e650(const char* a_name, const char* a_text, IVirtualMachine* a_vm, std::uint32_t a_stackId);
extern const char g_msga00690[];

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float Slot001(std::int32_t a_av);
    virtual float Slot002(std::int32_t a_av);
    virtual float GetBase(std::int32_t a_av);
};

class ActorHead00a00690
{
public:
    virtual ~ActorHead00a00690();

    std::uint8_t head08[0xB0];
};

class Actor : public ActorHead00a00690, public ActorValueOwner
{
public:
    static float Functiona00690(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00690* a_name);
};
