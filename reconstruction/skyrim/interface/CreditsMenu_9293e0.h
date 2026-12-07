// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreditsMenu, IMenu, GFxFunctionHandler, IUIMessageData, BSUIScaleformData: EXE_RTTI
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UIMessage::pad0C, UI_MESSAGE_TYPE, kScaleformEvent, UI_MESSAGE_RESULTS, kHandled, kPassOn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEvent, GFxEvent::type, kMouseUp, BSUIScaleformData::scaleformEvent, IMenu::ProcessMessage, GFxMovieView, IMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, HandlerSlot01, unk08, unk18, unk20, unk28, handlerUnk08, messageUnk08, eventKind, message: GUESS(low)
#pragma once

#include <cstdint>

class GFxMovieView;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kScaleformEvent = 6
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kPassOn = 2
};

class GFxEvent
{
public:
    enum class EventType : std::uint32_t
    {
        kMouseUp = 3
    };

    EventType type;
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint64_t messageUnk08;
};

class BSUIScaleformData : public IUIMessageData
{
public:
    // 0x10
    GFxEvent* scaleformEvent;
};

class UIMessage
{
public:
    const char*     menu;
    UI_MESSAGE_TYPE type;
    std::uint32_t   pad0C;
    // 0x10
    IUIMessageData* data;
};

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message);
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(IMenu) == 0x30, "menu base is six words");

class GFxFunctionHandler
{
public:
    virtual ~GFxFunctionHandler();
    virtual void HandlerSlot01();

    std::uint64_t handlerUnk08;
};

class CreditsMenu : public IMenu, public GFxFunctionHandler
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message) override;  // compared: 0x9293e0
};
static_assert(sizeof(CreditsMenu) == 0x40, "credits menu adds only the function handler base");
