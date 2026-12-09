// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj61e970, Out61e970, Function61e970, Fill61e970, handle, done: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Out61e970
{
    std::uint8_t unk00[0x10];  // 00
    bool         done;         // 10
};

void Fill61e970(void* a_handle, Out61e970* a_out);

class Obj61e970
{
public:
    void Function61e970(Out61e970* a_out);

    std::uint8_t unk00[0x20];  // 00
    void*        handle;       // 20
};
