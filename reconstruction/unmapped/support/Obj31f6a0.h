// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj31f6a0, Out31f6a0, Function31f6a0, Fill31f6a0, handle, done: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Out31f6a0
{
    std::uint8_t unk00[0x10];  // 00
    bool         done;         // 10
};

void Fill31f6a0(void* a_handle, Out31f6a0* a_out);

class Obj31f6a0
{
public:
    void Function31f6a0(Out31f6a0* a_out);

    std::uint8_t unk00[0x20];  // 00
    void*        handle;       // 20
};
