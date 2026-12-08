// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuest::scenes, BGSScene, BSTArray, BSTArray::data, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d14e0, BGSScene::Function3a8060, BSTArray::unk08, BSTArray::unk14, BGSScene::unk00, TESQuest::unk00, TESQuest::unk218: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSScene
{
public:
    void Function3a8060(bool a_start);

    std::uint8_t unk00[0x08];
};

template <class T>
struct BSTArray
{
    T*            data;  // 00
    std::uint32_t unk08[2];
    std::uint32_t size;  // 10
    std::uint32_t unk14;
};

class TESQuest
{
public:
    // Calls the scene routine with false on every scene of the quest.
    void Function3d14e0();  // compared: 0x3d14e0

    std::uint8_t          unk00[0x208];
    BSTArray<BGSScene*>   scenes;  // 208
};
static_assert(offsetof(TESQuest, scenes) == 0x208, "scenes offset");
