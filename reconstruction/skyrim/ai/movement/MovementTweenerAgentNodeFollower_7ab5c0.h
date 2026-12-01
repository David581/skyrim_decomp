// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementTweenerAgentNodeFollower, Function7ab5c0: GUESS(low)
// IFollowerTarget, Slot01, kFollowerKey, unk00, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IFollowerTarget
{
public:
    virtual void Slot00();                                              // 00
    virtual void Slot01(const void* a_key, std::uint64_t* a_slot);     // 01
};

extern const std::uint8_t kFollowerKey;

class MovementTweenerAgentNodeFollower
{
public:
    void Function7ab5c0(IFollowerTarget* a_target);

    std::uint64_t unk00[4];       // 00
    std::uint64_t unk20;          // 20
    IFollowerTarget* unk28;       // 28
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, unk28) == 0x28, "unk28 offset");
