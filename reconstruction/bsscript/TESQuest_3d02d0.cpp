// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d02d0 TESQuest::DetachScene3d02d0
// Adapted bodies: none
#include "TESQuest_3d02d0.h"

void TESQuest::DetachScene3d02d0(BGSScene* scene)
{
    scene->parentQuest = nullptr;
    const std::uint32_t index = scenes.Find(scene);
    if (index < SceneArray3d02d0<BGSScene*>::kNoIndex) {
        scenes.EraseAt(index);
    }
}
