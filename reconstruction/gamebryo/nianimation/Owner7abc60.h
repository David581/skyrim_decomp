// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d93d0 (gamebryo/nianimation/AnimationStreamLoadGame_7d93d0): source copied, names replaced by placeholders.
// BGSLoadGameBuffer, LoadDataEndian: declared in reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// Function7abc60, Owner7abc60: GUESS(low) STANDIN
// loadBuffer, unk00: GUESS(low) STANDIN
#pragma once
#include "AnimationStreamLoadGame_7d93d0.h"

class Owner7abc60
{
public:
    bool Function7abc60(void* a_data);  // 0x7abc60

    std::uint64_t unk00;                // 00
    BGSLoadGameBuffer* loadBuffer;      // 08
};
static_assert(offsetof(Owner7abc60, loadBuffer) == 0x08, "Owner7abc60::loadBuffer");
