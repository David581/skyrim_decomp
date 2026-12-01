// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// ChainExplosion, dtor, IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// PrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class PrimaryBase
{
public:
    virtual ~PrimaryBase();             // 00
    std::uint64_t unk08[40];            // 08
};
static_assert(sizeof(PrimaryBase) == 0x148, "PrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
};

class ChainExplosion : public PrimaryBase, public IMovementControllerRegisterInterface
{
public:
    ChainExplosion();
    virtual ~ChainExplosion();
};
