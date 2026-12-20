// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// TitleSequenceMenu::Function985120, InterfaceStrings985120, InterfaceStrings985120::unk00, InterfaceStrings985120::menuName, UIMessageType, kShow, kHide, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The table of interface name strings; only the menu name slot is used here.
struct InterfaceStrings985120
{
    std::uint64_t unk00[0x36];
    // 1B0
    std::uint64_t menuName;
};
static_assert(offsetof(InterfaceStrings985120, menuName) == 0x1B0, "menu name slot offset");

enum class UIMessageType : std::uint32_t
{
    kShow = 1,
    kHide = 3,
};

class UIMessageQueue
{
public:
    void AddMessage(const std::uint64_t* menuName, UIMessageType messageType, void* messageData);
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;
extern InterfaceStrings985120* g_interfaceStrings21a05c8;

class TitleSequenceMenu
{
public:
    // Posts a message for the menu while the thread's allocation context is switched.
    static void Function985120();
};
