// Source exposure: mixed (pinned image listing; repository declaration of BGSLoadGameBuffer::LoadDataEndian).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamLoadGame, Function7d9370, loadBuffer, unk00: GUESS(low)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class AnimationStreamLoadGame
{
public:
    bool Function7d9370(void* a_data);

    std::uint64_t      unk00;      // 00
    BGSLoadGameBuffer* loadBuffer; // 08
};
static_assert(offsetof(AnimationStreamLoadGame, loadBuffer) == 0x08, "AnimationStreamLoadGame::loadBuffer offset");
