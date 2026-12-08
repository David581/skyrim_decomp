// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementHandlerAgentStrafing, MovementHandlerAgentStrafing::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgent, MovementHandlerAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgentSecondary, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the base whose constructor the function calls first.
class MovementHandlerAgent
{
public:
    MovementHandlerAgent();
    virtual ~MovementHandlerAgent();  // 00

    std::uint64_t unk08;  // 08 unknown fields named by their offsets
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MovementHandlerAgent) == 0x18, "base size");

// Stand-in for a second base, at offset 0x18.
class MovementHandlerAgentSecondary
{
public:
    virtual ~MovementHandlerAgentSecondary();  // 00

    std::uint64_t unk08;  // 08
};

class MovementHandlerAgentStrafing : public MovementHandlerAgent, public MovementHandlerAgentSecondary
{
public:
    MovementHandlerAgentStrafing();
    ~MovementHandlerAgentStrafing() override;
};
