// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSStoryManager, BGSStoryManager::Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryManagerSubobject, VSlot00, VSlot01, VSlot02, VSlot03, VSlot04: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// unk48 (pointer to a StoryManagerSubobject), unk50 (counter incremented by Revert): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StoryManagerSubobject
{
public:
    virtual void VSlot00() = 0;  // 00
    virtual void VSlot01() = 0;  // 08
    virtual void VSlot02() = 0;  // 10
    virtual void VSlot03() = 0;  // 18
    virtual void VSlot04() = 0;  // 20
};

class BGSStoryManager
{
public:
    void Revert();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    StoryManagerSubobject* unk48;  // 48
    std::int32_t unk50;  // 50
};
static_assert(offsetof(BGSStoryManager, unk48) == 0x48, "BGSStoryManager::unk48 offset");
static_assert(offsetof(BGSStoryManager, unk50) == 0x50, "BGSStoryManager::unk50 offset");
