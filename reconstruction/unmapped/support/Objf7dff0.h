// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147b50 (unmapped/support/Obj147b50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objf7dff0, Argf7dff0, Functionf7dff0, Handlef7dff0, enabled, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Argf7dff0
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
};

void Handlef7dff0(void* a_value);

class Objf7dff0
{
public:
    void Functionf7dff0(Argf7dff0* a_arg);

    std::uint8_t unk00[0x20];  // 00
    bool         enabled;      // 20
};
