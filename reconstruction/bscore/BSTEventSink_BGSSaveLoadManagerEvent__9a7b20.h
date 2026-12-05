// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSTEventSink_BGSSaveLoadManagerEvent_, Handle_1408EFC40: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManagerEvent, kind: GUESS(low)
// UIMenuName, UIMenuSource, menuName: GUESS(low)
// unk00: GUESS(low); unknown fields named by their offsets
// g_uiMessageQueue, g_uiMenuSource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSSaveLoadManagerEvent
{
    std::uint8_t kind;  // 00
};

struct UIMenuName
{
    std::uint64_t unk00;  // 00
};

class UIMessageQueue
{
public:
    void AddMessage(const UIMenuName* a_menu, std::int32_t a_type, void* a_data);
};

struct UIMenuSource
{
    std::uint8_t unk00[0x148];  // 00
    UIMenuName   menuName;      // 148
};
static_assert(offsetof(UIMenuSource, menuName) == 0x148, "UIMenuSource::menuName offset");

extern UIMessageQueue* g_uiMessageQueue;
extern UIMenuSource*   g_uiMenuSource;

class BSTEventSink_BGSSaveLoadManagerEvent_
{
public:
    // The object pointer is passed but not used; the event is the second argument.
    std::int32_t Handle_1408EFC40(const BGSSaveLoadManagerEvent* a_event);
};
