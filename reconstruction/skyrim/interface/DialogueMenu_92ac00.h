// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMenu::Function92ac00, InterfaceStrings92ac00, InterfaceStrings92ac00::unk00, InterfaceStrings92ac00::menuName, UIMessageType, kShow, kHide, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The table of interface name strings; only the menu name slot is used here.
struct InterfaceStrings92ac00
{
    std::uint64_t unk00[0x13];
    // 98
    std::uint64_t menuName;
};
static_assert(offsetof(InterfaceStrings92ac00, menuName) == 0x98, "menu name slot offset");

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
extern InterfaceStrings92ac00* g_interfaceStrings21a05c8;

class DialogueMenu
{
public:
    // Posts the hide message for the menu while the thread's allocation context is switched.
    void Function92ac00();
};
