// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, IUIMessageData, InterfaceStrings, InterfaceStrings::cursorMenu, InterfaceStrings::dialogueMenu, InterfaceStrings::loadingMenu, InterfaceStrings::mainMenu, InterfaceStrings::tutorialMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UIMessageQueue::AddMessage, ControlMap, ControlMap::PushInputContext, ControlMap::PopInputContext, MenuControls, MenuControls::AddHandler, MenuControls::RemoveHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// UI, UI::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_controlMap31a5690, g_menuControls31dfd78, MenuEventHandler::refCount: GUESS(low)
// MenuEventHandler::unk0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler, IMenu: EXE_RTTI
// MenuEventHandler::CanProcess, MenuEventHandler::ProcessMotionGesture, MenuEventHandler::ProcessSixaxis, MenuEventHandler::ProcessKinect, MenuEventHandler::ProcessThumbstick, MenuEventHandler::ProcessMouseMove, MenuEventHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu::uiMovie, IMenu::menuFlags, IMenu::inputContext, IMenu::depthPriority, IMenu::fxDelegate, MenuEventHandler::registered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::ProcessMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// the slots and the placeholder members with an offset in the name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0, declared only

    const char* data;  // 00
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3,
    kUserEvent = 7,
    kInventoryUpdate = 8,
    kChatterEvent = 13
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

class UIMessage
{
public:
    BSFixedString   menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};

struct InterfaceStrings
{
    std::uint8_t  unk000[0x48];  // 000
    BSFixedString unk048;        // 048
    std::uint8_t  unk050[0x48];  // 050
    BSFixedString dialogueMenu;  // 098
    std::uint8_t  unk0A0[0x8];   // 0A0
    BSFixedString mainMenu;      // 0A8
    std::uint8_t  unk0B0[0x8];   // 0B0
    BSFixedString cursorMenu;    // 0B8
    BSFixedString unk0C0;        // 0C0
    std::uint8_t  unk0C8[0x20];  // 0C8
    BSFixedString loadingMenu;   // 0E8
    std::uint8_t  unk0F0[0x8];   // 0F0
    BSFixedString unk0F8;        // 0F8
    BSFixedString unk100;        // 100
    std::uint8_t  unk108[0x28];  // 108
    BSFixedString unk130;        // 130
    std::uint8_t  unk138[0x10];  // 138
    BSFixedString unk148;        // 148
    std::uint8_t  unk150[0x28];  // 150
    BSFixedString unk178;        // 178
    std::uint8_t  unk180[0x40];  // 180
    BSFixedString unk1C0;        // 1C0
    std::uint8_t  unk1C8[0x60];  // 1C8
    BSFixedString unk228;        // 228
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");
static_assert(offsetof(InterfaceStrings, unk228) == 0x228, "InterfaceStrings::unk228 offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menu, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0, declared only
};

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menu);                    // callee at 0x1169530, declared only
    void Function116b6e0(const BSFixedString& a_menu, bool a_flag);  // callee at 0x116b6e0, declared only

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t unk160;         // 160
};

class ControlMap
{
public:
    enum InputContextID : std::uint32_t
    {
        kGameplay = 0,
        kCursor = 9
    };

    void PushInputContext(InputContextID a_context);  // callee at 0xcef8a0, declared only
    bool PopInputContext(InputContextID a_context);   // callee at 0xcef980, declared only
};

class MenuEventHandler
{
public:
    MenuEventHandler() : refCount(0), registered(false), unk0D(false) {}
    virtual ~MenuEventHandler();                       // 00
    virtual bool CanProcess(void* a_event) = 0;        // 01
    virtual bool ProcessMotionGesture(void* a_event);  // 02
    virtual bool ProcessSixaxis(void* a_event);        // 03
    virtual bool ProcessKinect(void* a_event);         // 04
    virtual bool ProcessThumbstick(void* a_event);     // 05
    virtual bool ProcessMouseMove(void* a_event);      // 06
    virtual bool ProcessButton(void* a_event);         // 07

    std::uint32_t refCount;    // 08
    bool          registered;  // 0C
    bool          unk0D;       // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class MenuControls
{
public:
    void AddHandler(MenuEventHandler* a_handler);     // callee at 0x95f4b0, declared only
    void RemoveHandler(MenuEventHandler* a_handler);  // callee at 0x95f580, declared only
};

class IMenu
{
public:
    IMenu();                                                          // callee at 0x116ed40, declared only
    virtual ~IMenu();                                                 // 00, callee at 0x116ed80, declared only
    virtual void               Slot01();                              // 01
    virtual void               Slot02();                              // 02
    virtual void               Slot03();                              // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);  // 04, callee at 0x116ede0, declared only
    virtual void               Slot05();                              // 05
    virtual void               Slot06();                              // 06
    virtual void               Slot07();                              // 07
    virtual void               Slot08();                              // 08

    void RefreshPlatform();  // callee at 0x116eef0, declared only

    std::uint64_t unk08;          // 08
    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint32_t menuFlags;      // 1C
    std::uint32_t inputContext;   // 20
    void*         fxDelegate;     // 28
};
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

extern UI*               g_ui219e5c0;
extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;
extern ControlMap*       g_controlMap31a5690;
extern MenuControls*     g_menuControls31dfd78;
