// Source exposure: mixed (community headers; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and array declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0220 TESQuest::AddScene
// Adapted bodies: none
#include "TESQuest_3d0220.h"

// Sets this quest as the scene's parent and appends the scene to scenes, under allocation context 0x6F.
void TESQuest::AddScene(BGSScene* a_scene)
{
    AutoMemContext context(0x6F);
    a_scene->parentQuest = this;
    scenes.push_back(a_scene);
}
