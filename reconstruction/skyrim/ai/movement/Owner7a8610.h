// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7ab5c0 (skyrim/ai/movement/MovementTweenerAgentNodeFollower_7ab5c0): source copied, names replaced by placeholders.
// IFollowerTarget: GUESS(low)
// Function7a8610, Owner7a8610: GUESS(low) STANDIN
// unk00, unk20, unk28: GUESS(low) STANDIN
#pragma once
#include "MovementTweenerAgentNodeFollower_7ab5c0.h"

class Owner7a8610
{
public:
    void Function7a8610(IFollowerTarget* a_target);

    std::uint64_t unk00[4];       // 00
    std::uint64_t unk20;          // 20
    IFollowerTarget* unk28;       // 28
};
static_assert(offsetof(Owner7a8610, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Owner7a8610, unk28) == 0x28, "unk28 offset");
