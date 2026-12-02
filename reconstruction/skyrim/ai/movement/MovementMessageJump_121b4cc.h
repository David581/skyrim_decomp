// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// MovementMessageJump, MovementMessageJump::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage as the first base, MovementMessageJumpSecondaryBase, unk0C: GUESS(low)
#pragma once

#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00
    std::int32_t refCount;       // 08
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessageJumpSecondaryBase
{
public:
    virtual ~MovementMessageJumpSecondaryBase();  // 00
};

class MovementMessageJump : public MovementMessage, public MovementMessageJumpSecondaryBase
{
public:
    MovementMessageJump();
    virtual ~MovementMessageJump();  // 00
};
