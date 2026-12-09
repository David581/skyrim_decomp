// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESQuest: EXE_RTTI
// TESQuest::NotifyStages, QuestStage, QuestStage::Notify, QuestStage::active, StagePointerArray, stages, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class QuestStage
{
public:
    void Notify(std::uint32_t mode);

    std::uint8_t unk00[0xb0];
    std::uint8_t active;
};

struct StagePointerArray
{
    QuestStage**  data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
};

class TESQuest
{
public:
    // Forwards the mode to every stage that is marked active.
    void NotifyStages(std::uint32_t mode);

    std::uint8_t      unk00[0x208];
    StagePointerArray stages;
};
static_assert(offsetof(TESQuest, stages) == 0x208, "stage array offset");
