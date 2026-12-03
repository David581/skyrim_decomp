// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x122f5d0 (skyrim/ai/movement/MovementPathManagerAgentAvoidBox_122f5d0): source copied, names replaced by placeholders.
// Function1259250, Owner1259250: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN
#pragma once
#include "MovementPathManagerAgentAvoidBox_122f5d0.h"

class Owner1259250
{
public:
    void Function1259250();  // 0x1259250

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void*         unk28;  // 28
};
static_assert(offsetof(Owner1259250, unk28) == 0x28, "unk28 offset");
