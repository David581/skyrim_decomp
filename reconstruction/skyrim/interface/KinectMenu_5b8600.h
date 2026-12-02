// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// KinectMenu: EXE_RTTI
// KinectMenu::Slot01, KinectMenu::Function5b8620, KinectMenuPrimaryBase, KinectMenuSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the event-handler base at 0x30
#pragma once

#include <cstdint>

class KinectMenuPrimaryBase
{
public:
    virtual ~KinectMenuPrimaryBase();  // 00
    std::uint64_t unk08[0x5];          // 08, pads the base to 0x30
};
static_assert(sizeof(KinectMenuPrimaryBase) == 0x30, "KinectMenuPrimaryBase size");

class KinectMenuSecondaryBase
{
public:
    virtual ~KinectMenuSecondaryBase();     // 00
    virtual std::uint32_t Slot01(void* a_event) = 0;  // 01
};

class KinectMenu : public KinectMenuPrimaryBase, public KinectMenuSecondaryBase
{
public:
    void Function5b8620();
    std::uint32_t Slot01(void* a_event) override;  // compared: 0x5b8600 (entered with the event-handler base as this)
};
