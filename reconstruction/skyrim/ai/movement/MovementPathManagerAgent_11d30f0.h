// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPathManagerAgent, MovementPathManagerAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementPathAgentBase, MovementPathAgentSecondary, unk08, unk10, unk20: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the base whose constructor the function calls first.
class MovementPathAgentBase
{
public:
    MovementPathAgentBase();
    virtual ~MovementPathAgentBase();  // 00

    std::uint64_t unk08;
    std::uint64_t unk10;
};

// Stand-in for a second base, at offset 0x18.
class MovementPathAgentSecondary
{
public:
    virtual ~MovementPathAgentSecondary();  // 00

    std::uint64_t unk08;
};

class MovementPathManagerAgent : public MovementPathAgentBase, public MovementPathAgentSecondary
{
public:
    MovementPathManagerAgent();
    ~MovementPathManagerAgent() override;
};
static_assert(sizeof(MovementPathAgentBase) == 0x18, "base size");
