// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// MovementMessageJump, MovementMessageJump::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// fJumpHeight: SYMBOLS(fo4-pdb)
// MovementMessage, MovementMessageJumpSecondaryBase, RefCounted, refCount, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A non-polymorphic reference-count base; it sits after the vtable pointer of the class using it.
struct RefCounted
{
    // volatile: a reference count changed by interlocked operations.
    volatile std::uint32_t refCount{ 0 };  // 08
};

class MovementMessage : public RefCounted
{
public:
    virtual ~MovementMessage();  // 00

    std::uint32_t unk0C;  // 0C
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
    MovementMessageJump(float a_jumpHeight);  // ctor
    ~MovementMessageJump() override;          // 00

    float fJumpHeight;  // 18
};
static_assert(offsetof(MovementMessageJump, fJumpHeight) == 0x18, "MovementMessageJump::fJumpHeight offset");
