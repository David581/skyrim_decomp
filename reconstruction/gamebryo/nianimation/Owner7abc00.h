// Source exposure: mixed (pinned image listing; BGSLoadGameBuffer declaration from the sibling-labelled unit).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9400 (gamebryo/nianimation/AnimationStreamLoadGame_7d9400): source copied, names replaced by placeholders.
// BGSLoadGameBuffer: SIBLING(fo4-private@1b765c70, author-permission)
// Function7abc00, Owner7abc00: GUESS(low) STANDIN
// unk00, buffer: GUESS(low) STANDIN
#pragma once
#include "AnimationStreamLoadGame_7d9400.h"

class Owner7abc00
{
public:
    std::uint64_t      unk00;   // 00
    BGSLoadGameBuffer* buffer;  // 08

    bool Function7abc00(void* a_data);
};
static_assert(offsetof(Owner7abc00, buffer) == 0x08, "Owner7abc00::buffer offset");
