// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj304ad0, Out304ad0, Function304ad0, Fill304ad0, handle, done: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Out304ad0
{
    std::uint8_t unk00[0x10];  // 00
    bool         done;         // 10
};

void Fill304ad0(void* a_handle, Out304ad0* a_out);

class Obj304ad0
{
public:
    void Function304ad0(Out304ad0* a_out);

    std::uint8_t unk00[0x20];  // 00
    void*        handle;       // 20
};
