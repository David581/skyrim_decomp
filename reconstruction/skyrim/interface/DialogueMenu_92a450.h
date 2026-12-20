// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu, IMenu: EXE_RTTI
// DialogueMenu::Ctor, IMenu::IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, GFxMovieView, GPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator, SendHUDMessage::PushHUDMode, DialogueMenu::Data, DialogueMenu::unk38: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, BSTEventSource, BSTEventSource::AddEventSink, MenuOpenCloseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEventNotifyControl, BSEventNotifyControl::kContinue, ProcessEvent, BSTArray, BSTArrayBase, UI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUpdateUsesCursor, kDontHideCursorWhenTopmost, ScaleModeType::kExactFit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::object, kMenuContext, g_scaleformManager369b060, g_ui219e5c0, g_dialogueMenuMovieName19749f8: GUESS(low)
// g_dialogueHudMode1974a08, g_dialogueMenuFlag32563f9, menuOpenCloseEventSource, menuGap08, gap19, gap1A: GUESS(low)
// spare24, delegate28, dataBytes, sourceBytes, gap00, gap04, gap0C: GUESS(low)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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
        kUpdateUsesCursor = 1 << 10,
        kDontHideCursorWhenTopmost = 1 << 14,
    };

    static constexpr std::uint32_t kMenuContext = 1;

    IMenu();  // external
    virtual ~IMenu();

    std::uint64_t menuGap08;  // 08
    GPtr<GFxMovieView> uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint8_t gap19;  // 19
    std::uint16_t gap1A;  // 1A
    std::uint32_t menuFlags;  // 1C
    std::uint32_t inputContext;  // 20
    std::uint32_t spare24;  // 24
    void* delegate28;  // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");

enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_view, const char* a_fileName, ScaleModeType a_mode,
        float a_backgroundAlpha);  // external
};

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_mode);  // external
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
};

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // external

    std::uint8_t sourceBytes[0x58];
};

class UI
{
public:
    std::uint64_t gap00;  // 00
    BSTEventSource<MenuOpenCloseEvent> menuOpenCloseEventSource;  // 08
};
static_assert(offsetof(UI, menuOpenCloseEventSource) == 0x08, "UI::menuOpenCloseEventSource offset");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // external
    ~BSTArrayHeapAllocator();  // external

    void* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t gap0C;  // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // external

    std::uint32_t size;  // 00
    std::uint32_t gap04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

extern BSScaleformManager* g_scaleformManager369b060;
extern UI* g_ui219e5c0;
extern bool g_dialogueMenuFlag32563f9;

// the movie file name of the dialogue menu
extern const char g_dialogueMenuMovieName19749f8[];
// the HUD mode pushed while the dialogue menu is open
extern const char g_dialogueHudMode1974a08[];

class DialogueMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    struct Data
    {
        std::uint8_t dataBytes[0x18];
    };

    // Loads the dialogue movie, sets the menu's flags, pushes the dialogue HUD mode and listens for menu
    // open and close events.
    DialogueMenu();  // compared: 0x92a450
    ~DialogueMenu() override;
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event,
        BSTEventSource<MenuOpenCloseEvent>* a_source) override;

    BSTArray<Data> unk38;  // 38
};
static_assert(offsetof(DialogueMenu, unk38) == 0x38, "DialogueMenu::unk38 offset");
static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu size");
