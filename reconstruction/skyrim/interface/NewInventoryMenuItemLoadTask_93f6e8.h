// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NewInventoryMenuItemLoadTask, NewInventoryMenuItemLoadTask::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// NewInventoryMenuItemLoadTaskPrimaryBase, NewInventoryMenuItemLoadTaskSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x38
#pragma once

#include <cstdint>

class NewInventoryMenuItemLoadTaskPrimaryBase
{
public:
    virtual ~NewInventoryMenuItemLoadTaskPrimaryBase();  // 00
    std::uint64_t unk08[0x6];  // 08, pads the base to 0x38
};
static_assert(sizeof(NewInventoryMenuItemLoadTaskPrimaryBase) == 0x38, "NewInventoryMenuItemLoadTaskPrimaryBase size");

class NewInventoryMenuItemLoadTaskSecondaryBase
{
public:
    virtual ~NewInventoryMenuItemLoadTaskSecondaryBase();  // 00
};

class NewInventoryMenuItemLoadTask : public NewInventoryMenuItemLoadTaskPrimaryBase, public NewInventoryMenuItemLoadTaskSecondaryBase
{
public:
    NewInventoryMenuItemLoadTask();
    ~NewInventoryMenuItemLoadTask() override;  // secondary-base entry at 0x38; body is NewInventoryMenuItemLoadTask's destructor
};
