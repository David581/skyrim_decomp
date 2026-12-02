// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSStoryEventManager, BGSStoryEventManager::GetEventMemberArray: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryEventMemberSlot, slots, memberArray, unk00, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

struct StoryEventMemberSlot
{
    std::uint64_t unk00;        // 00
    void*         memberArray;  // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
};
static_assert(sizeof(StoryEventMemberSlot) == 0x28, "StoryEventMemberSlot size");

class BGSStoryEventManager
{
public:
    void* GetEventMemberArray(std::uint32_t a_index);  // 0x5332f0

    StoryEventMemberSlot* slots;  // 00
};
