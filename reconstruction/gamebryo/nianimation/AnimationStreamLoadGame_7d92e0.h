// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// AnimationStreamLoadGame, Function7d92e0, unk00, target08: GUESS(low)
// AnimationStreamTarget, Slot00, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AnimationStreamTarget
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
};

class AnimationStreamLoadGame
{
public:
    void Function7d92e0();  // 0x7d92e0

    std::uint64_t unk00;                // 00
    AnimationStreamTarget* target08;    // 08
};
static_assert(offsetof(AnimationStreamLoadGame, target08) == 0x08, "AnimationStreamLoadGame::target08 offset");
