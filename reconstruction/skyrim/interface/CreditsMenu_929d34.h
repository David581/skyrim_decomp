// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CreditsMenu, CreditsMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CreditsMenuPrimaryBase, CreditsMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class CreditsMenuPrimaryBase
{
public:
    virtual ~CreditsMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(CreditsMenuPrimaryBase) == 0x30, "CreditsMenuPrimaryBase size");

class CreditsMenuSecondaryBase
{
public:
    virtual ~CreditsMenuSecondaryBase();  // 00
};

class CreditsMenu : public CreditsMenuPrimaryBase, public CreditsMenuSecondaryBase
{
public:
    CreditsMenu();
    ~CreditsMenu() override;  // secondary-base entry at 0x30; body is CreditsMenu's destructor
};
