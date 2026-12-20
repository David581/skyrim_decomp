// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuEventHandler, InputEvent, IDEvent, UserEvents, BSInputDeviceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent::device, InputEvent::eventType, InputEvent::next, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDEvent::userEvent, IDEvent::idCode, UserEvents::rotate, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::IsGamepadEnabled, InputDevice, InputEventType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_userEvents, g_inputDeviceManager, unknown00, unknown08, kMouse, kButton, kMouseMove: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;  // 00

    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }
    bool operator!=(const BSFixedString& a_rhs) const { return data != a_rhs.data; }
};

enum class InputDevice : std::int32_t
{
    kMouse = 1
};

enum class InputEventType : std::uint32_t
{
    kButton = 0,
    kMouseMove = 1
};

class InputEvent
{
public:
    virtual ~InputEvent();                            // external
    virtual bool                 HasIDCode() const;   // external
    virtual const BSFixedString& QUserEvent() const;  // external

    InputDevice    device;     // 08
    InputEventType eventType;  // 0C
    InputEvent*    next;       // 10
};
static_assert(offsetof(InputEvent, device) == 0x08, "InputEvent::device offset");
static_assert(offsetof(InputEvent, eventType) == 0x0C, "InputEvent::eventType offset");
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
};
static_assert(offsetof(IDEvent, idCode) == 0x20, "IDEvent::idCode offset");

struct UserEvents
{
    std::uint8_t  unknown00[0x2D8];  // 000
    BSFixedString rotate;            // 2D8
};
static_assert(offsetof(UserEvents, rotate) == 0x2D8, "UserEvents::rotate offset");

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled() const;  // external
};

extern UserEvents*           g_userEvents;
extern BSInputDeviceManager* g_inputDeviceManager;

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                // external
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x96b0d0

    std::uint8_t unknown08[0x08];  // 08
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");
