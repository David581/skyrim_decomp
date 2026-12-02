// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TrainingMenu, ProcessEvent, MenuOpenCloseEvent, BSFixedString, InterfaceStrings,
// BSEventNotifyControl, g_interfaceStrings, g_uiMessageQueue: GUESS(low)
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString {
    const char* data;

    bool operator==(const BSFixedString& a_rhs) const {
        return data == a_rhs.data;
    }
};

struct MenuOpenCloseEvent {
    BSFixedString menuName;
    bool opening;
};

static_assert(offsetof(MenuOpenCloseEvent, menuName) == 0x00, "MenuOpenCloseEvent::menuName offset");
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent::opening offset");

struct InterfaceStrings {
    std::uint64_t unk00[19];
    BSFixedString dialogueMenu;
    std::uint64_t unkA0[26];
    BSFixedString trainingMenu;
};

static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "InterfaceStrings::dialogueMenu offset");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings::trainingMenu offset");

class UIMessageQueue {
public:
    void AddMessage(const BSFixedString& a_menuName, std::uint32_t a_type, void* a_data);
};

enum class BSEventNotifyControl : std::uint32_t {
    kContinue = 0,
    kStop = 1
};

extern InterfaceStrings* g_interfaceStrings;
extern UIMessageQueue* g_uiMessageQueue;

class TrainingMenu {
public:
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, void* a_eventSource);
};
