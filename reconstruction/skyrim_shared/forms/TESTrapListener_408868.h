// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESTrapListener, TESTrapListener::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTrapListenerPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESTrapListenerPrimaryBase
{
public:
    virtual ~TESTrapListenerPrimaryBase();  // 00
    std::uint64_t unk08;                    // 08
};
static_assert(sizeof(TESTrapListenerPrimaryBase) == 0x10, "TESTrapListenerPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};
static_assert(sizeof(IMovementControllerRegisterInterface) == 0x10, "IMovementControllerRegisterInterface size");

class TESTrapListener : public TESTrapListenerPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    TESTrapListener();
    ~TESTrapListener() override;  // secondary-base entry at 0x10; body is TESTrapListener's destructor
};
