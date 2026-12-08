// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, PlayerCharacter, IVirtualMachine: EXE_RTTI
// Actor::GetFactionRank: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Functiona009d0, Actor::Function69d3c0, TESFaction, kNullFactiona009d0, gPlayera009d0, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
#pragma once

#include <cstdint>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);  // 02
};

class TESFaction;

extern const char kNullFactiona009d0[];

class Actor
{
public:
    // Papyrus native: rank of the actor in a faction, or a script error when the faction is None.
    static std::int32_t Functiona009d0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESFaction* a_faction);  // compared: 0xa009d0

    std::int32_t Function69d3c0(TESFaction* a_faction, bool a_isPlayer);
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* gPlayera009d0;
