// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementMessageActivateDoor, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageBase, MovementMessageSecondaryBase, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in first base, 0x18 bytes, so the second base starts at offset 0x18.
class MovementMessageBase
{
public:
    virtual ~MovementMessageBase();  // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
};
static_assert(sizeof(MovementMessageBase) == 0x18, "MovementMessageBase size");

class MovementMessageSecondaryBase
{
public:
    virtual ~MovementMessageSecondaryBase();  // 00
};

class MovementMessageActivateDoor : public MovementMessageBase, public MovementMessageSecondaryBase
{
public:
    MovementMessageActivateDoor();
    virtual ~MovementMessageActivateDoor();
};
