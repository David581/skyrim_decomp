// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12bcd20, Run, Args12bcd20, Inner12bcd20, Block12bcd20, Tag12bcd20, Function12bd630: GUESS(low) STANDIN; runs a call from a
// copy of its saved arguments; the argument types are unknown
#pragma once

#include <cstdint>

// a 0x210-byte value copied out of line
class Block12bcd20
{
public:
    Block12bcd20(const Block12bcd20& a_other);

    void* unk00;                // 000
    void* unk08;                // 008
    std::uint8_t unk10[0x200];  // 010
};

struct Inner12bcd20
{
    std::uint32_t unk00;  // 000
    std::uint32_t unk04;  // 004
    Block12bcd20 unk08;   // 008
    Block12bcd20 unk218;  // 218
    void* unk428;         // 428
};

// an empty member of the arguments (a tag or a stateless functor)
struct Tag12bcd20
{
};

struct Args12bcd20
{
    void* unk00;         // 00
    Tag12bcd20 unk08;    // 08, empty: nothing to copy
    void* unk10;         // 10
    Inner12bcd20 unk18;  // 18
};

void Function12bd630(void* a_first, void* a_second, Inner12bcd20& a_inner);

class Obj12bcd20
{
public:
    void Run(const Args12bcd20& a_args);
};
