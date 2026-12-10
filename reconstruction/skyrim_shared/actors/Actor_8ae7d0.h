// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: GUESS(low); the class is the placeholder owner
// Actor::Function8ae7d0, Actor::Function673bb0, Actor::stateFlags: GUESS(low); callee at RVA 0x673bb0, flag word at 0xc8
#pragma once

#include <cstdint>
#include <cstddef>

class Actor
{
public:
    bool Function8ae7d0();  // compared: 0x8ae7d0
    bool Function673bb0();

    std::uint8_t unk00[0xC8];
    std::uint32_t stateFlags;  // 0xc8
};
static_assert(offsetof(Actor, stateFlags) == 0xC8, "stateFlags");
