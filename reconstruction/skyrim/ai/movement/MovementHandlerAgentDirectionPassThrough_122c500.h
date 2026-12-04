// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementHandlerAgentDirectionPassThrough, MovementHandlerAgentDirectionPassThrough::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgent, MovementHandlerAgent::ctor, MovementHandlerAgent::~MovementHandlerAgent: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgentSecondary, unk08, unk10, MovementHandlerAgentDirectionPassThrough::~MovementHandlerAgentDirectionPassThrough: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the first base, the class whose constructor the function calls; its size is a guess.
class MovementHandlerAgent
{
public:
    MovementHandlerAgent();
    virtual ~MovementHandlerAgent();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MovementHandlerAgent) == 0x18, "MovementHandlerAgent stand-in size");

// Stand-in for the second base, placed at offset 0x18.
class MovementHandlerAgentSecondary
{
public:
    virtual ~MovementHandlerAgentSecondary();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MovementHandlerAgentSecondary) == 0x10, "MovementHandlerAgentSecondary stand-in size");

class MovementHandlerAgentDirectionPassThrough : public MovementHandlerAgent, public MovementHandlerAgentSecondary
{
public:
    MovementHandlerAgentDirectionPassThrough();
    ~MovementHandlerAgentDirectionPassThrough() override;
};
