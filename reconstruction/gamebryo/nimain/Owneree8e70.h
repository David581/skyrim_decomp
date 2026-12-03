// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts. Stamped as a twin of matched 0x317d20 (gamebryo/nimain/NiFormArray_317d20): source copied, names replaced by placeholders.
// data, unk10, unk18: GUESS(low) STANDIN
// Owneree8e70: GUESS(low) STANDIN
#pragma once
#include "NiFormArray_317d20.h"

class Owneree8e70
{
public:
    Owneree8e70();
    virtual ~Owneree8e70();

    void*         data;   // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Owneree8e70) == 0x20, "Owneree8e70 size");
