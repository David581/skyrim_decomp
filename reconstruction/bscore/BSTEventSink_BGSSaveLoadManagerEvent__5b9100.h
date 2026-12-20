// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_BGSSaveLoadManagerEvent_, BSTEventSink_BGSSaveLoadManagerEvent_::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UIMessageQueue::AddMessage, InterfaceStrings, BSFixedString, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManagerEvent, UI_MESSAGE_TYPE, g_interfaceStrings, g_uiMessageQueue: GUESS(low)
// saveLoadMenu, eventType, isFinished, activeCount, unk00, unk08, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop     = 1
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1,
    kHide = 3
};

class IUIMessageData;

struct BSFixedString
{
    const char* data;  // 00
};

struct InterfaceStrings
{
    std::uint8_t  unk00[0x1C8];  // 00
    BSFixedString saveLoadMenu;  // 1C8
};
static_assert(offsetof(InterfaceStrings, saveLoadMenu) == 0x1C8, "InterfaceStrings::saveLoadMenu offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // external
};

extern InterfaceStrings* g_interfaceStrings;  // external
extern UIMessageQueue*   g_uiMessageQueue;    // external

struct BGSSaveLoadManagerEvent
{
    std::uint8_t eventType;   // 00
    bool         isFinished;  // 01
};
static_assert(offsetof(BGSSaveLoadManagerEvent, eventType) == 0x00, "BGSSaveLoadManagerEvent::eventType offset");
static_assert(offsetof(BGSSaveLoadManagerEvent, isFinished) == 0x01, "BGSSaveLoadManagerEvent::isFinished offset");

class BSTEventSink_BGSSaveLoadManagerEvent_
{
public:
    virtual ~BSTEventSink_BGSSaveLoadManagerEvent_();  // 00
    virtual BSEventNotifyControl Handle(const BGSSaveLoadManagerEvent* a_event, void* a_source);  // compared: 0x5b9100

    std::uint8_t unk08[0x18];  // 08
    long         activeCount;  // 20
};
static_assert(offsetof(BSTEventSink_BGSSaveLoadManagerEvent_, activeCount) == 0x20, "activeCount offset");
