// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorMover, ActorMover::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~ActorMover (virtual slot 00), unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorMover
{
public:
    ActorMover(std::uint64_t a_value);
    virtual ~ActorMover();

    std::uint64_t unk08;  // 08
};
static_assert(offsetof(ActorMover, unk08) == 0x08, "ActorMover::unk08 offset");
