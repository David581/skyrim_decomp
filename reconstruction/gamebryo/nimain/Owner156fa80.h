// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xf1b2d0 (gamebryo/nimain/BSLODTriShape_f1b2d0): source copied, names replaced by placeholders.
// Function156fa80, Owner156fa80: GUESS(low) STANDIN
#pragma once
#include "BSLODTriShape_f1b2d0.h"

class Owner156fa80
{
public:
    std::uint8_t unknown00[0x108];
    std::uint8_t flag;
    std::uint8_t unknown109[0x57];
    unsigned first;
    unsigned second;
    unsigned third;
    void CopyBase(Owner156fa80*, void*);

    void Function156fa80(Owner156fa80* output, void* context);
};

