// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSScene: EXE_RTTI
// BSTArray, scenes, isPlaying, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneArray3d1480, SceneFlagBit3d1480, BGSScene::Function3a8060, TESQuest::Function3d1480, data, capacity, size, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstdint>

class BGSScene
{
public:
    void Function3a8060(bool a_force);

    std::uint8_t  unk00[0xA0];
    // A0
    std::uint32_t flags;
};

struct SceneArray3d1480
{
    BGSScene**    data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;

    BGSScene** begin() { return data; }
    BGSScene** end() { return data + size; }
};

class TESQuest
{
public:
    // Calls the scene routine with the flag set on every scene that starts with the quest.
    void Function3d1480();  // compared: 0x3d1480

    std::uint8_t  unk00[0x208];
    // 208
    SceneArray3d1480 scenes;
};
