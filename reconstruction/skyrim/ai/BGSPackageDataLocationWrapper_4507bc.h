// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSPackageDataLocationWrapper, dtor, IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// PrimaryBase: GUESS(low)
#pragma once

class PrimaryBase
{
public:
    virtual ~PrimaryBase();             // 00
};
static_assert(sizeof(PrimaryBase) == 0x08, "PrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface(); // 00
};

class BGSPackageDataLocationWrapper : public PrimaryBase, public IMovementControllerRegisterInterface
{
public:
    BGSPackageDataLocationWrapper();
    virtual ~BGSPackageDataLocationWrapper();
};
