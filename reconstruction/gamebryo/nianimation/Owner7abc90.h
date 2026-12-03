// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d93d0 (gamebryo/nianimation/AnimationStreamLoadGame_7d93d0): source copied, names replaced by placeholders.
// BGSLoadGameBuffer, LoadDataEndian: declared in reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// Function7abc90, Owner7abc90: GUESS(low) STANDIN
// loadBuffer, unk00: GUESS(low) STANDIN
#pragma once
#include "AnimationStreamLoadGame_7d93d0.h"

class Owner7abc90
{
public:
    bool Function7abc90(void* a_data);  // 0x7abc90

    std::uint64_t unk00;                // 00
    BGSLoadGameBuffer* loadBuffer;      // 08
};
static_assert(offsetof(Owner7abc90, loadBuffer) == 0x08, "Owner7abc90::loadBuffer");
