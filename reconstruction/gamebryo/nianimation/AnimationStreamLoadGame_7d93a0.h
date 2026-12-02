// Source exposure: mixed (pinned image listing; callee name from a sibling-labelled unit).
// Code origin: original, from the pinned image listing; the callee class and name come from a sibling-labelled unit.
// AnimationStreamLoadGame, Function7d93a0: GUESS(low)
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
    bool Function7d93a0(void* a_data);  // 0x7d93a0

    std::uint64_t      unk00;  // 00
    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(offsetof(AnimationStreamLoadGame, buffer) == 0x08, "AnimationStreamLoadGame::buffer offset");
