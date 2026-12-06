// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryTeller: EXE_RTTI
// BGSStoryTeller::FindQuestsForAllEventsInQueue, BGSStoryTeller::queuedStartQuests, BGSStoryTeller::runningQuests: CRASHLOGGER_PDB(59818@2026.10.24)
// QuestPointerArray, QuestPointerArray::size, StoryEventSource, StoryEventSource::Function534690, StoryEventConsumer, StoryEventConsumer::Function5336e0, g_storyEventSource, g_isDispatching, GetStoryEventConsumer, Function3d2ec0, BGSStoryTeller::Function53a370, unk*: GUESS(low)
// QuestPointerArray::data, QuestPointerArray::capacity: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class StoryEventSource
{
public:
    void Function534690();
};

class StoryEventConsumer
{
public:
    void Function5336e0();
};

extern StoryEventSource* g_storyEventSource;
extern bool              g_isDispatching;

void                Function3d2ec0();
StoryEventConsumer* GetStoryEventConsumer();

struct QuestPointerArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(QuestPointerArray) == 0x18, "quest array size");

class BGSStoryTeller
{
public:
    void FindQuestsForAllEventsInQueue();

    void Function53a370();

    // 00
    std::uint8_t unk00[0x10];
    // 10
    QuestPointerArray queuedStartQuests;
    // 28
    QuestPointerArray runningQuests;
};
