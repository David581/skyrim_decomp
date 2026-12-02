// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// FavoritesMenu, FavoritesMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// FavoritesMenuPrimaryBase, FavoritesMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class FavoritesMenuPrimaryBase
{
public:
    virtual ~FavoritesMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(FavoritesMenuPrimaryBase) == 0x30, "FavoritesMenuPrimaryBase size");

class FavoritesMenuSecondaryBase
{
public:
    virtual ~FavoritesMenuSecondaryBase();  // 00
};

class FavoritesMenu : public FavoritesMenuPrimaryBase, public FavoritesMenuSecondaryBase
{
public:
    FavoritesMenu();
    ~FavoritesMenu() override;  // secondary-base entry at 0x30; body is FavoritesMenu's destructor
};
