// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementMessageFreezeDirection, MovementMessageFreezeDirection::MovementMessageFreezeDirection: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage: GUESS(low)
// ~MovementMessageFreezeDirection, unk08, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessage
{
};

class MovementMessageFreezeDirection
{
public:
    MovementMessageFreezeDirection(std::int32_t a_value);  // 00
    virtual ~MovementMessageFreezeDirection();              // 00

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::int32_t  value;  // 10
};
static_assert(offsetof(MovementMessageFreezeDirection, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(MovementMessageFreezeDirection, value) == 0x10, "value offset");
