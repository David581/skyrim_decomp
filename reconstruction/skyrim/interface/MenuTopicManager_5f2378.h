// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MenuTopicManager, MenuTopicManager::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManagerPrimaryBase, MenuTopicManagerSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x8
#pragma once

#include <cstdint>

class MenuTopicManagerPrimaryBase
{
public:
    virtual ~MenuTopicManagerPrimaryBase();  // 00
};
static_assert(sizeof(MenuTopicManagerPrimaryBase) == 0x8, "MenuTopicManagerPrimaryBase size");

class MenuTopicManagerSecondaryBase
{
public:
    virtual ~MenuTopicManagerSecondaryBase();  // 00
};

class MenuTopicManager : public MenuTopicManagerPrimaryBase, public MenuTopicManagerSecondaryBase
{
public:
    MenuTopicManager();
    ~MenuTopicManager() override;  // secondary-base entry at 0x8; body is MenuTopicManager's destructor
};
