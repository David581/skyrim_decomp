// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, IMenu, BSTEventSink, MenuOpenCloseEvent, IMapCameraCallbacks, SettingT, INISettingCollection: EXE_RTTI
// IMenu::RefreshPlatform, MenuCursor, MenuCursor::cursorSensitivity, Setting, Setting::f, BSInputDeviceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, unk08, unk10, unk18, unk20, unk28, gap00, gap20, cursorUnk00, settingName, settingValue: GUESS(low)
// g_inputDeviceManager3204b30, g_menuCursor3210e38, g_mapCursorSpeedSetting20bc4c8, g_defaultCursorSpeed1a9bea8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();
};

class MenuCursor
{
public:
    std::uint8_t gap00[0x1c];
    // 0x1C
    float        cursorSensitivity;
};

class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        bool  b;
        float f;
    };

    // 0x08
    SettingValue settingValue;
    const char*  settingName;
};

class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

extern BSInputDeviceManager*            g_inputDeviceManager3204b30;
extern MenuCursor*                      g_menuCursor3210e38;
// The map menu's cursor speed for gamepads, an INI setting (its name is not reproduced).
extern SettingT<INISettingCollection>   g_mapCursorSpeedSetting20bc4c8;
// The cursor speed used without a gamepad, a read-only value of 1 defined elsewhere.
extern const float                      g_defaultCursorSpeed1a9bea8;

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void RefreshPlatform();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

struct IMapCameraCallbacks
{
    virtual ~IMapCameraCallbacks();
};

class MapMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>, public IMapCameraCallbacks
{
public:
    void RefreshPlatform() override;  // compared: 0x99cd70
};
