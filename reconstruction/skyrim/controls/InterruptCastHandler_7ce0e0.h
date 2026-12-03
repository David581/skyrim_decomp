// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// InterruptCastHandler, InterruptCastHandler::executeHandler, Actor, Actor::InterruptCast_140631C80: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::unk00, Actor::flags, IsFlagBitClear: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the actor layout: unk00 covers the unresolved bytes before the flag word at 0xcc.
class Actor
{
public:
    void InterruptCast_140631C80(bool a_refund);

    // unk00: GUESS(low); unresolved bytes before the flag word
    std::uint8_t unk00[0xcc];
    // flags: GUESS(low); the flag word at offset 0xcc
    std::uint32_t flags;
};
static_assert(offsetof(Actor, flags) == 0xcc, "Actor::flags offset");

inline bool IsFlagBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) == 0;
}

class InterruptCastHandler
{
public:
    bool executeHandler(Actor* a_actor);
};
