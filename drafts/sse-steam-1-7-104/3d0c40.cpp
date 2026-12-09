// Near miss: 32.99% | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x3d0c40 TESQuest::NotifyStages
// Adapted bodies: none
#include "include/3d0c40/TESQuest_3d0c40.h"

void TESQuest::NotifyStages(std::uint32_t mode)
{
    for (std::uint32_t i = 0; i < stages.size; ++i) {
        QuestStage* stage = stages.data[i];
        if (stage && stage->active) {
            stage->Notify(mode);
        }
    }
}
