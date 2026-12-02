// Source exposure: mixed (pinned image listing; BGSLoadGameBuffer declaration from the sibling-labelled unit).
// Code origin: original, from the pinned image listing.
// AnimationStreamLoadGame, Function7d9400: GUESS(low)
// unk00, buffer: GUESS(low)
// BGSLoadGameBuffer, LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);
};

class AnimationStreamLoadGame
{
public:
    std::uint64_t      unk00;   // 00
    BGSLoadGameBuffer* buffer;  // 08

    bool Function7d9400(void* a_data);
};
static_assert(offsetof(AnimationStreamLoadGame, buffer) == 0x08, "AnimationStreamLoadGame::buffer offset");
