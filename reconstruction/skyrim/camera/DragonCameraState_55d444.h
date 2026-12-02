// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// DragonCameraState, DragonCameraState::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraStateBase, InputHandlerBase, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class CameraStateBase
{
public:
    virtual ~CameraStateBase();  // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
};
static_assert(sizeof(CameraStateBase) == 0x20, "CameraStateBase size");

class InputHandlerBase
{
public:
    virtual ~InputHandlerBase();  // 00
};

class DragonCameraState : public CameraStateBase, public InputHandlerBase
{
public:
    DragonCameraState();             // constructor
    ~DragonCameraState() override;   // 00; secondary-base entry at 0x20 is the adjustor for this destructor
};
