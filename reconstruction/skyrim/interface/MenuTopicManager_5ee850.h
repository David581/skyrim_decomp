// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuOpenCloseEvent, BSEventNotifyControl, BSTEventSource, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::dialogueMenu, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::ProcessMenuOpenCloseEvent, speaker, shutMenu, closeInProgress: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// RefPtr17ebe0, g_interfaceStrings, unk00, unk08, unk6C, unkB4, unkBC, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop     = 1
};

template <class T>
class BSTEventSource;

class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};

struct MenuOpenCloseEvent
{
    BSFixedString menuName;  // 00
    bool          opening;   // 08
};
static_assert(offsetof(MenuOpenCloseEvent, menuName) == 0x00, "MenuOpenCloseEvent::menuName offset");
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent::opening offset");

struct InterfaceStrings
{
    std::uint8_t  unk00[0x98];   // 00
    BSFixedString dialogueMenu;  // 98
};
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "InterfaceStrings::dialogueMenu offset");

extern InterfaceStrings* g_interfaceStrings;  // external

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class MenuTopicManager
{
public:
    virtual ~MenuTopicManager();  // 00
    virtual BSEventNotifyControl ProcessMenuOpenCloseEvent(
        const MenuOpenCloseEvent*           a_event,
        BSTEventSource<MenuOpenCloseEvent>* a_eventSource);  // compared: 0x5ee850

    std::uint8_t                   unk08[0x60];      // 08
    BSPointerHandle<TESObjectREFR> speaker;          // 68
    std::uint8_t                   unk6C[0x47];      // 6C
    bool                           shutMenu;         // B3
    std::uint8_t                   unkB4[0x07];      // B4
    bool                           closeInProgress;  // BB
    std::uint8_t                   unkBC[0x1C];      // BC
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, shutMenu) == 0xB3, "MenuTopicManager::shutMenu offset");
static_assert(offsetof(MenuTopicManager, closeInProgress) == 0xBB, "MenuTopicManager::closeInProgress offset");
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");
