// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxMenu, IMenu: EXE_RTTI
// MessageBoxMenu::MessageBoxMenu, MessageBoxMenu::isPopulated, IMenu::IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, BSScaleformManager, GFxMovieView, BSScaleformManager::LoadMovie, ScaleModeType, GPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// kPausesGame, kUsesCursor, kModal, kUpdateUsesCursor, UI_MENU_FLAGS, ScaleModeType::kExactFit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::object, kMenuContext, InputDevices3204b30, InputDevices3204b30::HasGamepad, g_inputDevices3204b30, g_scaleformManager369b060, g_messageBoxMovieName197c478, g_messageBoxMenu32583f8, menuGap08, gap19, gap1A, spare24, delegate28, gap31, gap32, gap34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

template <class T>
class GPtr
{
public:
    T* object;
};

class IMenu
{
public:
    enum UI_MENU_FLAGS : std::uint32_t
    {
        kPausesGame = 1 << 0,
        kUsesCursor = 1 << 2,
        kModal = 1 << 4,
        kUpdateUsesCursor = 1 << 10,
    };

    static constexpr std::uint32_t kMenuContext = 1;

    IMenu();
    virtual ~IMenu();

    std::uint64_t menuGap08;
    // 10
    GPtr<GFxMovieView> uiMovie;
    // 18
    std::int8_t depthPriority;
    std::uint8_t gap19;
    std::uint16_t gap1A;
    // 1C
    std::uint32_t menuFlags;
    // 20
    std::uint32_t inputContext;
    std::uint32_t spare24;
    // 28
    void* delegate28;
};
static_assert(sizeof(IMenu) == 0x30, "menu base size");

enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* menu, GPtr<GFxMovieView>& view, const char* fileName, ScaleModeType mode, float backgroundAlpha);
};

class InputDevices3204b30
{
public:
    // Whether a gamepad is the active controller (role guessed from the caller).
    bool HasGamepad();
};

extern BSScaleformManager* g_scaleformManager369b060;
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern InputDevices3204b30* g_inputDevices3204b30;

// the movie file name of the message box
extern const char g_messageBoxMovieName197c478[];

class MessageBoxMenu;
extern MessageBoxMenu* g_messageBoxMenu32583f8;

class MessageBoxMenu : public IMenu
{
public:
    // Loads the message box movie, sets the menu's flags and becomes the current message box.
    MessageBoxMenu();

    // 30
    bool isPopulated;
    std::uint8_t gap31;
    std::uint16_t gap32;
    std::uint32_t gap34;
};
static_assert(sizeof(MessageBoxMenu) == 0x38, "message box menu size");
