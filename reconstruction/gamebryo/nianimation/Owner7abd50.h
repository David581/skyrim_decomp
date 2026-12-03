// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9340 (gamebryo/nianimation/AnimationStreamLoadGame_7d9340): source copied, names replaced by placeholders.
// BGSLoadGameBuffer, LoadDataEndian: declared in reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// Function7abd50, Owner7abd50: GUESS(low) STANDIN
// loadBuffer, unk00: GUESS(low) STANDIN
#pragma once
#include "AnimationStreamLoadGame_7d9340.h"

class Owner7abd50
{
public:
    bool Function7abd50(void* a_data);  // 0x7abd50

    std::uint64_t unk00;                // 00
    BGSLoadGameBuffer* loadBuffer;      // 08
};
static_assert(offsetof(Owner7abd50, loadBuffer) == 0x08, "Owner7abd50::loadBuffer");
