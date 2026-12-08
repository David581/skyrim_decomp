// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// IMenu, FxDelegateHandler, ConsoleNativeUIMenu: EXE_RTTI
// IMenu::~IMenu, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiMovie, depthPriority, pad19, pad20, menuFlags, inputContext, pad24, fxDelegate, UI_MENU_FLAGS, kPausesGame, UI_MESSAGE_RESULTS, UIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, _ptr, GFxMovieView, FxDelegate, CallbackProcessor, GRefCountImplCore, GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConsoleNativeUIMenu::~ConsoleNativeUIMenu, ConsoleNativeUIMenu::ProcessMessage, unk30, pad31, pad32, pad34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::IMenu, ConsoleNativeUIMenu::ConsoleNativeUIMenu: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class CallbackProcessor;
class UIMessage;
class GFxMovieView;
class FxDelegate;

enum class UI_MENU_FLAGS : std::uint32_t
{
    kNone = 0,
    kPausesGame = 1 << 0
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

// Only the stored pointer; no reference is taken or released here.
template <class T>
class GPtr
{
public:
    T* _ptr;  // 00
};

// The Scaleform reference-count base; the two empty classes between it and the handler are left out.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

    std::uint32_t _refCount;  // 08
};

class FxDelegateHandler : public GRefCountImplCore
{
public:
    ~FxDelegateHandler() override;                        // 00
    virtual void Accept(CallbackProcessor* a_cbReg) = 0;  // 01
};

class IMenu : public FxDelegateHandler
{
public:
    IMenu();  // out of line in the image
    ~IMenu() override;  // 00

    void                       Accept(CallbackProcessor* a_processor) override;              // 01
    virtual void               PostCreate();                                                 // 02
    virtual void               Unk_03();                                                     // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);                         // 04
    virtual void               AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void               PostDisplay();                                                // 06
    virtual void               PreDisplay();                                                 // 07
    virtual void               RefreshPlatform();                                            // 08

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       pad19;          // 19
    std::uint16_t      pad20;          // 1A
    UI_MENU_FLAGS      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      pad24;          // 24
    GPtr<FxDelegate>   fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class ConsoleNativeUIMenu : public IMenu
{
public:
    ConsoleNativeUIMenu();  // compared: 0x90f5d0
    ~ConsoleNativeUIMenu() override;  // 00

    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // 04

    std::uint8_t  unk30;  // 30
    std::uint8_t  pad31;  // 31
    std::uint16_t pad32;  // 32
    std::uint32_t pad34;  // 34
};
static_assert(sizeof(ConsoleNativeUIMenu) == 0x38, "ConsoleNativeUIMenu size");
