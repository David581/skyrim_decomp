// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj304ac0, Out304ac0, Function304ac0, Fill304ac0, handle, done: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Out304ac0
{
    std::uint8_t unk00[0xc];  // 00
    bool         done;         // 0C
};

void Fill304ac0(void* a_handle, Out304ac0* a_out);

class Obj304ac0
{
public:
    void Function304ac0(Out304ac0* a_out);

    std::uint8_t unk00[0x20];  // 00
    void*        handle;       // 20
};
