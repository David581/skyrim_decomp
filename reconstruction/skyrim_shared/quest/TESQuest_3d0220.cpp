// Source exposure: mixed (community headers; executable RTTI; 2013 map names; the in-tree bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and array declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0220 TESQuest::AddScene
// Adapted bodies: none
#include "TESQuest_3d0220.h"

namespace
{
constexpr std::uint32_t kSceneMemContext = 0x6F;
}

// Sets this quest as the scene's parent and appends the scene to scenes, under allocation context kSceneMemContext.
void TESQuest::AddScene(BGSScene* a_scene)
{
    AutoMemContext context(kSceneMemContext);
    a_scene->parentQuest = this;
    scenes.push_back(a_scene);
}
