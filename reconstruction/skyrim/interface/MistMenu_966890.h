// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu, SettingT, INISettingCollection: EXE_RTTI
// Setting, Setting::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MistMenu::cameraFOV, UI3DSceneManager, UI3DSceneManager::SetCameraFOV: CRASHLOGGER_PDB(59818@2026.10.24)
// MistMenu::ZoomCamera, gap00, settingValue, settingName, fieldOfView, change: GUESS(low)
// g_uiSceneManager3230a00, g_mistFovLowSetting20bb7a0, g_mistFovHighSetting20bb7b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

class UI3DSceneManager
{
public:
    void SetCameraFOV(float fieldOfView);
};

extern UI3DSceneManager* g_uiSceneManager3230a00;
// The open bounds of the mist camera's field of view, INI settings (names not reproduced).
extern SettingT<INISettingCollection> g_mistFovLowSetting20bb7a0;
extern SettingT<INISettingCollection> g_mistFovHighSetting20bb7b8;

class MistMenu
{
public:
    void ZoomCamera(float change);  // compared: 0x966890

    std::uint8_t gap00[0x100];
    // 0x100
    float        cameraFOV;
};
static_assert(offsetof(MistMenu, cameraFOV) == 0x100, "field of view offset");
