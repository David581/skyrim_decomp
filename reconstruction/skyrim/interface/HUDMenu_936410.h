// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMenu, IMenu, BSTEventSink, UserEventEnabledEvent, BSRemoteGamepadEvent: EXE_RTTI
// BSFixedString, BSEventNotifyControl, kContinue, BSTEventSource, ProcessEvent, InterfaceStrings, InterfaceStrings::dialogueMenu, kMovement: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuManager, MenuManager::IsMenuOpen, SendHUDMessage, SendHUDMessage::PushHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, unk08, unk10, unk18, unk20, unk28, gap00, text, currentFlags, previousFlags, modeName, entering, menuName, notice, sender: GUESS(low)
// g_menuManager219e5c0, g_interfaceStrings21a05c8, g_movementDisabledMode1976bb8: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* notice, BSTEventSource<Event>* sender) = 0;
};

class UserEventEnabledEvent
{
public:
    // bit 0 of each word is kMovement
    std::uint32_t currentFlags;
    std::uint32_t previousFlags;
};

struct BSRemoteGamepadEvent;

class InterfaceStrings
{
public:
    std::uint8_t gap00[0x98];
    // 0x98
    BSFixedString dialogueMenu;
};

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& menuName);
};

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* modeName, bool entering);
};

extern MenuManager*      g_menuManager219e5c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;
// The HUD mode name shown while player movement is disabled (text not reproduced).
extern const char        g_movementDisabledMode1976bb8[];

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

class HUDMenu : public IMenu, public BSTEventSink<UserEventEnabledEvent>, public BSTEventSink<BSRemoteGamepadEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const UserEventEnabledEvent* notice, BSTEventSource<UserEventEnabledEvent>* sender) override;  // compared: 0x936410
};
