// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2d4490, Out2d4490, Function2d4490, Fill2d4490, handle, done: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Out2d4490
{
    std::uint8_t unk00[0xc];  // 00
    bool         done;         // 0C
};

void Fill2d4490(void* a_handle, Out2d4490* a_out);

class Obj2d4490
{
public:
    void Function2d4490(Out2d4490* a_out);

    std::uint8_t unk00[0x20];  // 00
    void*        handle;       // 20
};
