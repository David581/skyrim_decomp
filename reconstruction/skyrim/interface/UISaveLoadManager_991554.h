// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager, UISaveLoadManager::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManagerPrimaryBase, UISaveLoadManagerSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x8
#pragma once

#include <cstdint>

class UISaveLoadManagerPrimaryBase
{
public:
    virtual ~UISaveLoadManagerPrimaryBase();  // 00
};
static_assert(sizeof(UISaveLoadManagerPrimaryBase) == 0x8, "UISaveLoadManagerPrimaryBase size");

class UISaveLoadManagerSecondaryBase
{
public:
    virtual ~UISaveLoadManagerSecondaryBase();  // 00
};

class UISaveLoadManager : public UISaveLoadManagerPrimaryBase, public UISaveLoadManagerSecondaryBase
{
public:
    UISaveLoadManager();
    ~UISaveLoadManager() override;  // secondary-base entry at 0x8; body is UISaveLoadManager's destructor
};
