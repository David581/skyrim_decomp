// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, IMenu, MenuEventHandler, BSIntrusiveRefCounted, KinectEvent, IDEvent, InputEvent: EXE_RTTI
// MenuEventHandler::registered, MenuEventHandler::CanProcess, InputEvent::QUserEvent, InputEvent::HasIDCode, InputEvent::next, KinectEvent::heard, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::ProcessKinect: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, HandlerSlot03, HandlerSlot04, HandlerSlot05, unk08, unk10, unk18, unk20, unk28, refCount, inputUnk08, idUnk18, idUnk20: GUESS(low)
// Function92cef0, Function92e110, Function98e7b0, entryIndex, spoken, keepText: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual bool                 HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;

    std::uint64_t inputUnk08;
    InputEvent*   next;
};

class IDEvent : public InputEvent
{
public:
    std::uint64_t idUnk18;
    std::uint64_t idUnk20;
};

class KinectEvent : public IDEvent
{
public:
    // 0x28
    BSFixedString heard;
};

// The favorites entry a spoken command names, or -1 when none does.
std::int8_t Function92cef0(const BSFixedString& spoken);
void        Function98e7b0(BSFixedString& spoken, bool keepText);

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    virtual bool CanProcess(InputEvent* event) = 0;
    virtual bool ProcessKinect(KinectEvent* event);
    virtual bool HandlerSlot03();
    virtual bool HandlerSlot04();
    virtual bool HandlerSlot05();

    std::uint32_t refCount;
    bool          registered;
};

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    bool CanProcess(InputEvent* event) override;
    bool ProcessKinect(KinectEvent* event) override;  // compared: 0x92ce30

    void Function92e110(std::int8_t entryIndex);
};
