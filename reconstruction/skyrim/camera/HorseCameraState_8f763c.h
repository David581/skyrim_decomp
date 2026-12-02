// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// HorseCameraState, HorseCameraState::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraStatePrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class CameraStatePrimaryBase
{
public:
    virtual ~CameraStatePrimaryBase();  // 00
    std::uint64_t unk08[3];             // 08, pads the base to 0x20
};
static_assert(sizeof(CameraStatePrimaryBase) == 0x20, "CameraStatePrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};

class HorseCameraState : public CameraStatePrimaryBase, public IMovementControllerRegisterInterface
{
public:
    HorseCameraState();
    ~HorseCameraState() override;  // secondary-base entry at 0x20; body is HorseCameraState's destructor
};
