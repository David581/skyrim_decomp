// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, InputEvent: EXE_RTTI
// BSFixedString, BSFixedString::_data, InputEvent::QUserEvent, InputEvent::HasIDCode, InputEvent::device, InputEvent::eventType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::AcceptsInput, LockpickingMenu::unk000, LockpickingMenu::ready, LockpickingMenu::active, LockpickingMenu::busy, LockpickingMenu::unkEE, LockpickingMenu::closing, LockpickingMenu::unkF1, LockpickingMenu::shown, InputEvent::unknown10, InputEvent::unk28, g_lockpickEventA3258008, g_lockpickEventB3258010, g_lockpickEventC3258028, g_lockpickEventD3258030, g_lockpickSetting20bb0b8, kGamepadEvent: GUESS(low); which class owns this address is not known
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    bool operator==(const BSFixedString& other) const { return _data == other._data; }

    // 00
    const char* _data;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;

    // 08
    std::uint32_t device;
    // 0C
    std::uint32_t eventType;
    // 10
    std::uint8_t unknown10[0x18];
    // 28
    std::uint32_t unk28;
};

// User event names this handler always accepts.
extern BSFixedString g_lockpickEventA3258008;
extern BSFixedString g_lockpickEventB3258010;
extern BSFixedString g_lockpickEventC3258028;
extern BSFixedString g_lockpickEventD3258030;
extern bool g_lockpickSetting20bb0b8;

class LockpickingMenu
{
public:
    static constexpr std::uint32_t kGamepadEvent = 6;

    // True when the menu is ready and idle and the event is one it handles.
    bool AcceptsInput(InputEvent* event);

    // 000
    std::uint8_t unk000[0xEC];
    // 0EC
    bool ready;
    // 0ED
    bool busy;
    // 0EE
    std::uint8_t unkEE[0x2];
    // 0F0
    bool closing;
    // 0F1
    std::uint8_t unkF1;
    // 0F2
    bool shown;
};
