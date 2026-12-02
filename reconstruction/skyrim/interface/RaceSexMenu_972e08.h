// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu, RaceSexMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenuPrimaryBase, RaceSexMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class RaceSexMenuPrimaryBase
{
public:
    virtual ~RaceSexMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(RaceSexMenuPrimaryBase) == 0x30, "RaceSexMenuPrimaryBase size");

class RaceSexMenuSecondaryBase
{
public:
    virtual ~RaceSexMenuSecondaryBase();  // 00
};

class RaceSexMenu : public RaceSexMenuPrimaryBase, public RaceSexMenuSecondaryBase
{
public:
    RaceSexMenu();
    ~RaceSexMenu() override;  // secondary-base entry at 0x30; body is RaceSexMenu's destructor
};
