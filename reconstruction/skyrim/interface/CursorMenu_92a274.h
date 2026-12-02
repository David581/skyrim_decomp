// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CursorMenu, CursorMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CursorMenuPrimaryBase, CursorMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class CursorMenuPrimaryBase
{
public:
    virtual ~CursorMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(CursorMenuPrimaryBase) == 0x30, "CursorMenuPrimaryBase size");

class CursorMenuSecondaryBase
{
public:
    virtual ~CursorMenuSecondaryBase();  // 00
};

class CursorMenu : public CursorMenuPrimaryBase, public CursorMenuSecondaryBase
{
public:
    CursorMenu();
    ~CursorMenu() override;  // secondary-base entry at 0x30; body is CursorMenu's destructor
};
