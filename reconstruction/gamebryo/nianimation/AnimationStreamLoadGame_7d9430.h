// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamLoadGame, Function7d9430: GUESS(low)
// unk00, loadBuffer: GUESS(low)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class AnimationStreamLoadGame
{
public:
    std::uint64_t unk00;           // 00
    BGSLoadGameBuffer* loadBuffer; // 08

    bool Function7d9430(void* a_data);
};
static_assert(offsetof(AnimationStreamLoadGame, loadBuffer) == 0x08, "loadBuffer offset");
