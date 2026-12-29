// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu_9863b0: STANDIN EXE_RTTI; the merged TrainingMenu declarations have no bases or members
// TrainingMenu_9863b0::CreateMenu, SendHUDMessage, SendHUDMessage::PushHUDMode, MenuManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, MenuOpenCloseEvent, BSTEventSource, Actor: EXE_RTTI
// BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TrainingMenu_9863b0::trainer, TrainingMenu_9863b0::skill, TrainingMenu_9863b0::skillName, TrainingMenu_9863b0::skillMeter, TrainingMenu_9863b0::trainerSkill, TrainingMenu_9863b0::timesTrained, TrainingMenu_9863b0::trainCost, TrainingMenu_9863b0::currentGold, TrainingMenu_9863b0::trainingMenuObj: GUESS(low); these are the names of TrainingMenu in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// BSTEventSource::AddEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuFlag, kPausesGame, kUsesCursor, kUsesMenuContext, kUpdateUsesCursor: GUESS(low); these are the names of UI_MENU_FLAGS in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// NiPointer::object, TrainingMenu_9863b0::unk44, MenuManager::unk00, MenuManager::menuEvents, g_menuManager219e5c0, g_inputDeviceManager3204b30, kTrainingMovieName19811b8, kTrainingHudMode19811c8: GUESS(low)
// a_size, a_ptr, a_mode: GUESS(low)
// IMenu, GFxValue, BSScaleformManager, ScaleformGlobalHeap, GlobalHeapSlot3275ae0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/LoadingMenu_94b4e0.h"
#include "thirdparty/scaleform/ASStringManager_d0a390.h"

class Actor;
class MenuOpenCloseEvent;

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // callee at 0xcf97b0
};

template <class T>
class NiPointer
{
public:
    NiPointer() : object(nullptr) {}
    ~NiPointer();  // callee at 0x18eb20

    T* object;  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x3ccde0
};

class MenuManager
{
public:
    std::uint64_t                      unk00;       // 00
    BSTEventSource<MenuOpenCloseEvent> menuEvents;  // 08
};
static_assert(offsetof(MenuManager, menuEvents) == 0x08, "MenuManager::menuEvents offset");

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_mode);  // callee at 0x935090
};

extern MenuManager*          g_menuManager219e5c0;
extern BSInputDeviceManager* g_inputDeviceManager3204b30;

// The name of the menu's movie file and of the HUD mode while the menu is open (texts not reproduced).
extern const char kTrainingMovieName19811b8[];
extern const char kTrainingHudMode19811c8[];

// The menu in which a trainer sells skill increases.
class TrainingMenu_9863b0 : public IMenu, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    enum MenuFlag : std::uint32_t
    {
        kPausesGame = 1 << 0,
        kUsesCursor = 1 << 2,
        kUsesMenuContext = 1 << 3,
        kUpdateUsesCursor = 1 << 10
    };

    static void* operator new(std::size_t a_size) { return GlobalHeapSlot3275ae0->Alloc(a_size, 0); }
    static void  operator delete(void* a_ptr);  // callee at 0x1216b0

    TrainingMenu_9863b0()
    {
        BSScaleformManager::GetSingleton()->LoadMovie(this, uiMovie, kTrainingMovieName19811b8, BSScaleformManager::ScaleModeType::kExactFit, 0.0f);
        menuFlags = kPausesGame | kUsesMenuContext | kUpdateUsesCursor;
        if (!g_inputDeviceManager3204b30->IsGamepadEnabled()) {
            menuFlags |= kUsesCursor;
        }
        depthPriority = 3;
        SendHUDMessage::PushHUDMode(kTrainingHudMode19811c8);
        g_menuManager219e5c0->menuEvents.AddEventSink(this);
    }

    ~TrainingMenu_9863b0() override;

    static IMenu* CreateMenu();  // compared: 0x9863b0

    NiPointer<Actor> trainer;          // 38
    std::uint32_t    skill;            // 40
    std::uint32_t    unk44;            // 44
    GFxValue         trainingMenuObj;  // 48
    GFxValue         skillName;        // 60
    GFxValue         skillMeter;       // 78
    GFxValue         trainerSkill;     // 90
    GFxValue         timesTrained;     // A8
    GFxValue         trainCost;        // C0
    GFxValue         currentGold;      // D8
};
static_assert(offsetof(TrainingMenu_9863b0, trainer) == 0x38, "TrainingMenu::trainer offset");
static_assert(offsetof(TrainingMenu_9863b0, currentGold) == 0xD8, "TrainingMenu::currentGold offset");
static_assert(sizeof(TrainingMenu_9863b0) == 0xF0, "TrainingMenu size");
