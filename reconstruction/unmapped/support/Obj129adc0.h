// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129adc0, Run, Args129adc0, Inner129adc0, Block129adc0, Tag129adc0, Function129b460: GUESS(low) STANDIN; runs a call from a
// copy of its saved arguments; the argument types are unknown
#pragma once

#include <cstdint>

// a 0x210-byte value copied out of line
class Block129adc0
{
public:
    Block129adc0(const Block129adc0& a_other);

    void* unk00;                // 000
    void* unk08;                // 008
    std::uint8_t unk10[0x200];  // 010
};

struct Inner129adc0
{
    std::uint32_t unk00;  // 000
    std::uint32_t unk04;  // 004
    Block129adc0 unk08;   // 008
    Block129adc0 unk218;  // 218
    void* unk428;         // 428
};

// an empty member of the arguments (a tag or a stateless functor)
struct Tag129adc0
{
};

struct Args129adc0
{
    void* unk00;         // 00
    Tag129adc0 unk08;    // 08, empty: nothing to copy
    void* unk10;         // 10
    Inner129adc0 unk18;  // 18
};

void Function129b460(void* a_first, void* a_second, Inner129adc0& a_inner);

class Obj129adc0
{
public:
    void Run(const Args129adc0& a_args);
};
