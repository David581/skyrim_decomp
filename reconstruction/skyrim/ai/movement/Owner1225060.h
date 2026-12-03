// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x121b0d0 (skyrim/ai/movement/MovementMessageSetStaticPath_121b0d0): source copied, names replaced by placeholders.
// MovementVirtualTarget: GUESS(low)
// Function1225060, Owner1225060: GUESS(low) STANDIN
// unk00, unk08, flag24: GUESS(low) STANDIN
#pragma once
#include "MovementMessageSetStaticPath_121b0d0.h"

class Owner1225060
{
public:
    void Function1225060(MovementVirtualTarget* a_target);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    unsigned char pad10[20];
    std::uint8_t  flag24; // 24
};
static_assert(offsetof(Owner1225060, flag24) == 0x24, "Owner1225060::flag24");
