// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the slot counts are those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuEventHandler: EXE_RTTI; the one-instance base class of MenuControls adds nothing that shows here and is left out, a partial view in that point
// MenuEventHandler::registered, MenuEventHandler::unk0D, QueuedReg, handler, add, handlers, regBuffer, ClickHandler, clickHandler, DirectionHandler, directionHandler, ConsoleOpenHandler, consoleOpenHandler, QuickSaveLoadHandler, quickSaveLoadHandler, MenuOpenHandler, menuOpenHandler, FavoritesHandler, favoritesHandler, ScreenshotHandler, screenshotHandler, isProcessing, beastForm, remapMode, unk83, unk84, MenuModeChangeEvent, InputEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuControls::RegisterHandler, MenuControls::UnregisterHandler, MenuControls::ProcessInputEventByType, a_handler, a_event: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceStrings, g_interfaceStrings21a05c8: from skyrim/interface/UIMessageQueue.h, labelled there
// MenuControls::Function95fcd0, g_menuControlsSingleton, kMenuMemoryContext, unk0E, unk10, unk11, unk12, unk14, Unk_02, Unk_03: GUESS(low)
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTEventSink: from declarations/BSTEventSink.h; BSTArray: from bscore/BSTArray.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// MenuEventHandler::CanProcess, ProcessKinect, ProcessThumbstick, ProcessMouseMove, ProcessButton, MenuControls::ProcessEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there each Process function takes its own kind of event, the common InputEvent* here is a guess; the slots are those of this image
// ClearDirectionRepeat: GUESS(low)
// FlushQueuedRegistrations: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "bscore/BSEventNotifyControl.h"
#include "skyrim/interface/UIMessageQueue.h"

struct ClickHandler;
struct ConsoleOpenHandler;
struct DirectionHandler;
struct FavoritesHandler;
class InputEvent;
class MenuModeChangeEvent;
struct MenuOpenHandler;
struct QuickSaveLoadHandler;
struct ScreenshotHandler;

// The allocation context of the menus.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Takes part in the input the menus get.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;     // 01
    virtual void Unk_02();                                // 02
    virtual bool Unk_03(InputEvent* a_event);             // 03
    virtual bool ProcessKinect(InputEvent* a_event);      // 04
    virtual bool ProcessThumbstick(InputEvent* a_event);  // 05
    virtual bool ProcessMouseMove(InputEvent* a_event);   // 06
    virtual bool ProcessButton(InputEvent* a_event);      // 07

    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(offsetof(MenuEventHandler, registered) == 0xC, "MenuEventHandler::registered offset");
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// Hands the input to the menus.
// Partial view: the base class BSTSingletonSDM is left out.
class MenuControls :
    public BSTEventSink<InputEvent*>,         // 00
    public BSTEventSink<MenuModeChangeEvent>  // 08
{
public:
    // A handler that waits to be added or taken out.
    struct QueuedReg
    {
        MenuEventHandler* handler;  // 00
        bool              add;      // 08
    };

    ~MenuControls() override;  // 00
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;  // 01, compared: 0x95f020

    void  RegisterHandler(MenuEventHandler* a_handler);    // callee at 0x95f4b0
    void  UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
    void  ProcessInputEventByType(InputEvent* a_event);    // 0x95fb80
    void* Function95fcd0(InputEvent* a_event);             // callee at 0x95fcd0
    void  ClearDirectionRepeat();                          // the function at 0x95fb40
    void  FlushQueuedRegistrations();                      // the function at 0x9608c0

    std::uint8_t                unk10;                 // 10
    std::uint8_t                unk11;                 // 11
    std::uint16_t               unk12;                 // 12
    std::uint32_t               unk14;                 // 14
    BSTArray<MenuEventHandler*> handlers;              // 18
    BSTArray<QueuedReg>         regBuffer;             // 30
    ClickHandler*               clickHandler;          // 48
    DirectionHandler*           directionHandler;      // 50
    ConsoleOpenHandler*         consoleOpenHandler;    // 58
    QuickSaveLoadHandler*       quickSaveLoadHandler;  // 60
    MenuOpenHandler*            menuOpenHandler;       // 68
    FavoritesHandler*           favoritesHandler;      // 70
    ScreenshotHandler*          screenshotHandler;     // 78
    bool                        isProcessing;          // 80
    bool                        beastForm;             // 81
    bool                        remapMode;             // 82
    std::uint8_t                unk83;                 // 83
    std::uint32_t               unk84;                 // 84
};
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");

extern MenuControls*     g_menuControlsSingleton;     // rva: 0x31dfd78
