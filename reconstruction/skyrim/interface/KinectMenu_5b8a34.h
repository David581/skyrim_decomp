// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// KinectMenu, KinectMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// KinectMenuPrimaryBase, KinectMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x30
#pragma once

#include <cstdint>

class KinectMenuPrimaryBase
{
public:
    virtual ~KinectMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];  // 08, pads the base to 0x30
};
static_assert(sizeof(KinectMenuPrimaryBase) == 0x30, "KinectMenuPrimaryBase size");

class KinectMenuSecondaryBase
{
public:
    virtual ~KinectMenuSecondaryBase();  // 00
};

class KinectMenu : public KinectMenuPrimaryBase, public KinectMenuSecondaryBase
{
public:
    KinectMenu();
    ~KinectMenu() override;  // secondary-base entry at 0x30; body is KinectMenu's destructor
};
