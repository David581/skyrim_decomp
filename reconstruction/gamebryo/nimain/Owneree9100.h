// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts. Stamped as a twin of matched 0x317d20 (gamebryo/nimain/NiFormArray_317d20): source copied, names replaced by placeholders.
// data, unk10, unk18: GUESS(low) STANDIN
// Owneree9100: GUESS(low) STANDIN
#pragma once
#include "NiFormArray_317d20.h"

class Owneree9100
{
public:
    Owneree9100();
    virtual ~Owneree9100();

    void*         data;   // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Owneree9100) == 0x20, "Owneree9100 size");
