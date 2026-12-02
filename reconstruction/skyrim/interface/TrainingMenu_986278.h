// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TrainingMenu, TrainingMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TrainingMenuPrimaryBase, TrainingMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class TrainingMenuPrimaryBase
{
public:
    virtual ~TrainingMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(TrainingMenuPrimaryBase) == 0x30, "TrainingMenuPrimaryBase size");

class TrainingMenuSecondaryBase
{
public:
    virtual ~TrainingMenuSecondaryBase();  // 00
};

class TrainingMenu : public TrainingMenuPrimaryBase, public TrainingMenuSecondaryBase
{
public:
    TrainingMenu();
    ~TrainingMenu() override;  // secondary-base entry at 0x30; body is TrainingMenu's destructor
};
