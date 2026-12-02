// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// DialogueMenu, DialogueMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMenuPrimaryBase, DialogueMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class DialogueMenuPrimaryBase
{
public:
    virtual ~DialogueMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(DialogueMenuPrimaryBase) == 0x30, "DialogueMenuPrimaryBase size");

class DialogueMenuSecondaryBase
{
public:
    virtual ~DialogueMenuSecondaryBase();  // 00
};

class DialogueMenu : public DialogueMenuPrimaryBase, public DialogueMenuSecondaryBase
{
public:
    DialogueMenu();
    ~DialogueMenu() override;  // secondary-base entry at 0x30; body is DialogueMenu's destructor
};
