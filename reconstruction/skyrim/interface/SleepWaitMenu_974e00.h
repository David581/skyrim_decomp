// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; a name from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SleepWaitMenu, SleepWaitMenu::ProcessMessage, SleepWaitMenu::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SleepWaitMenu::unk50, SleepWaitMenu::unk51: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu, GFxValue: from the shared headers IMenu.h and GFxValue.h, labelled there
// UIMessage, BSFixedString, UI_MESSAGE_TYPE, IUIMessageData, UIMessageQueue, UI, InterfaceStrings, Main::threadID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::AdvanceSleepWaitTick: from unmapped/support/Actor_749560.h, labelled there
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::InterruptSleep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::HoursLeft: GUESS(low)
// UIMessageQueue::AddMessage, UI::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue::HasMessage116e0d0, SleepMessageData::sleeping, UnnamedEvent, UnnamedEvent::sleeping: GUESS(low)
// AutoMemContext: from the shared header AutoMemContext.h, labelled there
// GetEventSource, BSTEventSource, BSTEventSource::SendEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SleepMessageData, PreStep9884d0, QueueHUDSetPct, Function98dd00, Main, g_main3230530, g_player3230778, g_secondsSinceLastFrame3275608, g_fadeDuration20bb900, g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, kGetSliderValueName197f578, kModifySliderValueName197f588, kSetSleepingName197f568: GUESS(low)
// the unk members with an offset in the name: GUESS(low)
// PlayerCharacter::sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SleepWaitMenu::Function975470: GUESS(low)
// GetCurrentThreadId: OBSERVED; named import of the image
// SleepWaitMenu::unk30: CRASHLOGGER_PDB(59818@2026.10.24); for the float type, the community header has the name with an integer type
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bsscaleform/GFxValue.h"
#include "skyrim/interface/IMenu.h"
#include "unmapped/support/Actor_749560.h"

struct BSFixedString
{
    const char* data;  // 00
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00
};

// The data a show message of this menu carries.
class SleepMessageData : public IUIMessageData
{
public:
    std::uint8_t unk08[0x18];  // 08
    bool sleeping;             // 20
};

class UIMessage
{
public:
    BSFixedString   menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
    bool HasMessage116e0d0(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type);                   // callee at 0x116e0d0
};

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName);  // callee at 0x1169530
};

struct InterfaceStrings
{
    std::uint8_t  unk000[0xC0];  // 000
    BSFixedString unk0C0;        // 0C0
    std::uint8_t  unk0C8[0x60];  // 0C8
    BSFixedString unk128;        // 128
    std::uint8_t  unk130[0x8];   // 130
    BSFixedString unk138;        // 138
    std::uint8_t  unk140[0xC0];  // 140
    BSFixedString unk200;        // 200
};
static_assert(offsetof(InterfaceStrings, unk200) == 0x200, "InterfaceStrings::unk200 offset");

class PlayerCharacter : public Actor
{
public:
    void InterruptSleep();  // callee at 0x741580

    // Whole hours of sleeping or waiting still to pass, a started hour counting as one.
    std::uint32_t HoursLeft() const { return (sleepSeconds + 3599) / 3600; }

    std::uint8_t  unk2B8[0x8F4 - 0x2B8];  // 2B8
    std::uint32_t sleepSeconds;           // 8F4
};
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "PlayerCharacter::sleepSeconds offset");

class Main
{
public:
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t threadID;     // 28
};

// Stands for the event type of the source the getter at 0x975b40 returns.
template <std::uint32_t RVA>
struct UnnamedEvent;

// The event sent when the sleeping or waiting starts: whether it is sleep.
template <>
struct UnnamedEvent<0x975b40>
{
    bool sleeping;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);
};

template <class Event>
BSTEventSource<Event>* GetEventSource();

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

void PlaySound(const char* a_name);  // callee at 0x9920a0
void PreStep9884d0();                // callee at 0x665f80
void QueueHUDSetPct();               // callee at 0x9354b0
void Function98dd00(bool a_fadingOut, bool a_blackFade, float a_duration, bool a_arg4, float a_delay);  // callee at 0x98dd00

extern Main*             g_main3230530;                   // data at 0x3230530
extern PlayerCharacter*  g_player3230778;                 // data at 0x3230778
extern float             g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern float             g_fadeDuration20bb900;           // data at 0x20bb900
extern UI*               g_ui219e5c0;                     // data at 0x219e5c0
extern UIMessageQueue*   g_uiMessageQueue21a05c0;         // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;       // data at 0x21a05c8

extern const char kSetSleepingName197f568[];        // data at 0x197f568
extern const char kGetSliderValueName197f578[];     // data at 0x197f578
extern const char kModifySliderValueName197f588[];  // data at 0x197f588

class SleepWaitMenu : public IMenu
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // 04; compared: 0x974e00

    void Function975470();  // callee at 0x975470

    float    unk30;  // 30
    GFxValue root;   // 38
    bool     unk50;  // 50
    bool     unk51;  // 51
};
static_assert(offsetof(SleepWaitMenu, root) == 0x38, "SleepWaitMenu::root offset");
static_assert(sizeof(SleepWaitMenu) == 0x58, "SleepWaitMenu size");
