// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// AnimationStreamLoadGame, Function7d93d0, loadBuffer, unk00: GUESS(low)
// BGSLoadGameBuffer, LoadDataEndian: declared in reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class AnimationStreamLoadGame
{
public:
    bool Function7d93d0(void* a_data);  // 0x7d93d0

    std::uint64_t unk00;                // 00
    BGSLoadGameBuffer* loadBuffer;      // 08
};
static_assert(offsetof(AnimationStreamLoadGame, loadBuffer) == 0x08, "AnimationStreamLoadGame::loadBuffer");
