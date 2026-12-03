// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x121ae10 (skyrim/ai/movement/MovementMessageFreezeDirection_121ae10): source copied, names replaced by placeholders.
// MovementMessage: GUESS(low)
// Function7ab140, Owner7ab140: GUESS(low) STANDIN
#pragma once
#include "MovementMessageFreezeDirection_121ae10.h"

class Owner7ab140
{
public:
    void Function7ab140(MovementMessage* a_msg);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    unsigned char pad10[16];
    std::int32_t  unk20;  // 20
};
static_assert(offsetof(Owner7ab140, unk20) == 0x20, "unk20 offset");
