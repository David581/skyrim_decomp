// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxMenu, IMenu: EXE_RTTI
// MessageBoxMenu::ProcessMessage, IMenu::ProcessMessage, IMenu::uiMovie, GFxMovieView, GPtr, MenuManager::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UI_MESSAGE_TYPE, kShow, kHide, UI_MESSAGE_RESULTS, kHandled, kIgnore, kPassOn, InterfaceStrings, InterfaceStrings::loadingMenu, BSFixedString, MessageBoxMenu::unk30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageBoxMenu::ShowNextMessage, GPtr::object, BSFixedString::text, IUIMessageData, UIMessage::pooledFlag, menuGap08, menuGap18, interfaceGap00, MenuManager, g_menuManager219e5c0, g_interfaceStrings21a05c8, g_queuedMessageCount3258418, gap31, gap32, gap34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;
class IUIMessageData;

template <class T>
class GPtr
{
public:
    T* object;
};

struct BSFixedString
{
    const char* text;
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1,
    kHide = 3,
};

struct UIMessage
{
    BSFixedString menu;
    // 08
    UI_MESSAGE_TYPE type;
    // 10
    IUIMessageData* data;
    // 18
    bool pooledFlag;
};

enum UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2,
};

class IMenu
{
public:
    virtual ~IMenu();
    // slot order in the vtable not established here
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message);

    std::uint64_t menuGap08;
    // 10
    GPtr<GFxMovieView> uiMovie;
    std::uint8_t menuGap18[0x18];
};
static_assert(sizeof(IMenu) == 0x30, "menu base size");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& menuName);
};

struct InterfaceStrings
{
    std::uint8_t interfaceGap00[0xE8];
    // E8
    BSFixedString loadingMenu;
};

extern MenuManager* g_menuManager219e5c0;
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern InterfaceStrings* g_interfaceStrings21a05c8;

// how many message boxes wait to be shown
extern std::uint32_t g_queuedMessageCount3258418;

class MessageBoxMenu : public IMenu
{
public:
    // Shows the next queued message box when the menu opens or closes with more waiting.
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message) override;

    void ShowNextMessage();

    // 30
    bool unk30;
    std::uint8_t gap31;
    std::uint16_t gap32;
    std::uint32_t gap34;
};
static_assert(sizeof(MessageBoxMenu) == 0x38, "message box menu size");
