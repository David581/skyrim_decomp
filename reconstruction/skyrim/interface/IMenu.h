// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; declarations adapted from CommonLibSSE-NG and reduced to the accessed state, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, UI_MESSAGE_RESULTS, UIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INPUT_CONTEXT_ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNone: OBSERVED; value from the constructor's store, community headers for other runtimes differ
// GRefCountImplCore, GRefCountImpl, GRefCountBase, GPtr, FxDelegateHandler, CallbackProcessor, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, FxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore() {}  // 00

    // volatile: Scaleform's reference count is updated by interlocked operations
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl : public GRefCountImplCore
{
public:
    ~GRefCountImpl() override {}  // 00

    void AddRef();
    void Release();
};

class GRefCountBase : public GRefCountImpl
{
public:
    ~GRefCountBase() override {}  // 00
};

template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {}
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    T* _ptr;  // 00
};

class CallbackProcessor;
class UIMessage;

class FxDelegateHandler : public GRefCountBase
{
public:
    ~FxDelegateHandler() override {}  // 00

    virtual void Accept(CallbackProcessor* a_cbReg) = 0;  // 01
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// Reduced to the reference-counted base; no virtual slot of these is called here.
class GFxMovieView : public GRefCountBase
{
};

class FxDelegate : public GRefCountBase
{
};

enum class UI_MESSAGE_RESULTS
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

// Only the value the constructor stores; the input contexts before it are left out.
enum INPUT_CONTEXT_ID : std::uint32_t
{
    kNone = 0x13
};

class IMenu : public FxDelegateHandler
{
public:
    IMenu();
    ~IMenu() override;  // 00

    void Accept(CallbackProcessor* a_processor) override;  // 01
    virtual void PostCreate();  // 02
    virtual void Unk_03();  // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);  // 04
    virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void PostDisplay();  // 06
    virtual void PreDisplay();  // 07
    virtual void RefreshPlatform();  // 08

    GPtr<GFxMovieView> uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint32_t menuFlags;  // 1C
    INPUT_CONTEXT_ID inputContext;  // 20
    GPtr<FxDelegate> fxDelegate;  // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
