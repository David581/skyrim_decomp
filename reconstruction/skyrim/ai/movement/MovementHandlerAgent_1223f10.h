// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementHandlerAgent, MovementHandlerAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerBase, MovementHandlerSecondary, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the base whose constructor the function calls first.
class MovementHandlerBase
{
public:
    MovementHandlerBase();
    virtual ~MovementHandlerBase();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Stand-in for a second base, at offset 0x18.
class MovementHandlerSecondary
{
public:
    virtual ~MovementHandlerSecondary();  // 00

    std::uint64_t unk08;  // 08
};

class MovementHandlerAgent : public MovementHandlerBase, public MovementHandlerSecondary
{
public:
    MovementHandlerAgent();
    ~MovementHandlerAgent() override;
};
static_assert(sizeof(MovementHandlerBase) == 0x18, "base size");
