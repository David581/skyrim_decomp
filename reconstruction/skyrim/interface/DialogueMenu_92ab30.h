// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DialogueMenu, SkipTextCallback, MenuTopicManager, SkipText, criticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// CriticalSection, g_menuTopicManager, unk00..unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};

struct MenuTopicManager {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    CriticalSection criticalSection;

    void SkipText();
};
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40,
              "MenuTopicManager::criticalSection offset mismatch");

extern MenuTopicManager* g_menuTopicManager;

class DialogueMenu {
public:
    static void SkipTextCallback();
};
