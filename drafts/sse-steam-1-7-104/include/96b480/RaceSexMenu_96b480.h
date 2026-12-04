// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, IMenu, MenuEventHandler: EXE_RTTI
// InputEvent, ThumbstickEvent, xValue, yValue, CanProcess, ProcessKinect, ProcessThumbstick: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTimer, g_menuTimer, unk00, unk04, unk08, rotateDelay1A4, unk1A8, rotateHeld1B5, unk050, eventData: GUESS(low); the IMenu size and handler offset follow the listing
#pragma once

#include <cstdint>

class InputEvent;

class ThumbstickEvent
{
public:
    std::uint8_t eventData[0x28];  // 00 input event header, user event and id code
    float        xValue;           // 28
    float        yValue;           // 2C
};

struct MenuTimer
{
    std::uint32_t unk00;  // 00
    float         unk04;  // 04
};

extern MenuTimer* g_menuTimer;

class IMenu
{
public:
    virtual ~IMenu();

    std::uint8_t unk08[0x38];  // 08
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                                 // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;            // 01
    virtual bool ProcessKinect(InputEvent* a_event);             // 02
    virtual bool ProcessThumbstick(ThumbstickEvent* a_event);    // 03

    std::uint64_t unk08;  // 08
};

class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    bool ProcessThumbstick(ThumbstickEvent* a_event) override;

    std::uint8_t unk050[0x154];  // 050 menu data this unit does not touch
    float        rotateDelay1A4;         // 1A4
    std::uint8_t unk1A8[0xD];    // 1A8
    bool         rotateHeld1B5;         // 1B5
};
