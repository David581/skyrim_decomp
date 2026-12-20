// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_BSGamerProfileEvent_: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink_BSGamerProfileEvent_::Handle: CRASHLOGGER_PDB(59818@2026.10.24); BSTEventSink_BSGamerProfileEvent_::Handle_1408EFBB0
// BSGamerProfileEvent, InterfaceStrings: STANDIN GUESS(low)
// BSGamerProfileEvent::GetEventType, BSGamerProfileEvent::GetEventState: GUESS(low)
// ShowProfileMessageBox, NotifyMenuChange, g_profileMessage, g_profileOkLabel, g_interfaceStrings: GUESS(low)
// InterfaceStrings::menuA, InterfaceStrings::menuB, unknown00, unknown150: GUESS(low)
#pragma once

#include "BSFixedString.h"

#include <cstddef>
#include <cstdint>

struct BSGamerProfileEvent
{
    std::uint16_t GetEventType() const;   // external
    std::uint16_t GetEventState() const;  // external
};

struct InterfaceStrings
{
    std::uint8_t  unknown00[0x148];  // 000
    BSFixedString menuA;             // 148
    std::uint8_t  unknown150[0xE8];  // 150
    BSFixedString menuB;             // 238
};
static_assert(offsetof(InterfaceStrings, menuA) == 0x148, "menuA offset");
static_assert(offsetof(InterfaceStrings, menuB) == 0x238, "menuB offset");

extern const char*       g_profileMessage;
extern const char*       g_profileOkLabel;
extern InterfaceStrings* g_interfaceStrings;

void ShowProfileMessageBox(const char* a_message, void* a_callback, void* a_arg3, std::uint32_t a_priority,
    std::uint32_t a_arg5, const char* a_buttonText, const char* a_buttonText2);  // external
void NotifyMenuChange(const BSFixedString& a_menuA, void* a_arg2, const BSFixedString& a_menuB);  // external

class BSTEventSink_BSGamerProfileEvent_
{
public:
    virtual ~BSTEventSink_BSGamerProfileEvent_();                                // external
    virtual std::uint32_t Handle(const BSGamerProfileEvent* a_event, void* a_src);  // compared: 0x9a7a90
};
