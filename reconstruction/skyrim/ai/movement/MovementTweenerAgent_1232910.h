// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementTweenerAgent, MovementTweenerAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementTweenerBase, MovementTweenerSecondary, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the base whose constructor the function calls first.
class MovementTweenerBase
{
public:
    MovementTweenerBase();
    virtual ~MovementTweenerBase();  // 00

    std::uint64_t unk08;
    std::uint64_t unk10;
};

// Stand-in for a second base, at offset 0x18.
class MovementTweenerSecondary
{
public:
    virtual ~MovementTweenerSecondary();  // 00

    std::uint64_t unk08;
};

class MovementTweenerAgent : public MovementTweenerBase, public MovementTweenerSecondary
{
public:
    MovementTweenerAgent();
    ~MovementTweenerAgent() override;
};
static_assert(sizeof(MovementTweenerBase) == 0x18, "base size");
