// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj147b50, Arg147b50, Function147b50, Handle147b50, enabled, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Arg147b50
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
};

void Handle147b50(void* a_value);

class Obj147b50
{
public:
    void Function147b50(Arg147b50* a_arg);

    std::uint8_t unk00[0x20];  // 00
    bool         enabled;      // 20
};
