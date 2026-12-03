// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// EnableCharacterPitchHandler, executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Function675310, PitchFlagHolder, unk000, unk218: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class PitchFlagHolder
{
public:
    std::uint8_t unk000[0x218];
    std::uint32_t unk218;
};
static_assert(sizeof(PitchFlagHolder) == 0x21C, "PitchFlagHolder size");

// Minimal stand-in for the Actor declared in reconstruction/skyrim_shared/actors/Actor_674b70.h.
// Function675310 returns a pointer here because the caller tests the returned value and
// reads a flag word through it.
class Actor
{
public:
    PitchFlagHolder* Function675310() const;
};

class EnableCharacterPitchHandler
{
public:
    bool executeHandler(Actor* a_actor);
};
