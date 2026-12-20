// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12bce20, Run, Args12bce20, Inner12bce20, Block12bce20, Tag12bce20, Function12bd630: GUESS(low) STANDIN; runs a call from a
// copy of its saved arguments; the argument types are unknown
#pragma once

#include <cstdint>

// a 0x210-byte value copied out of line
class Block12bce20
{
public:
    Block12bce20(const Block12bce20& a_other);

    void* unk00;                // 000
    void* unk08;                // 008
    std::uint8_t unk10[0x200];  // 010
};

struct Inner12bce20
{
    std::uint32_t unk00;  // 000
    std::uint32_t unk04;  // 004
    Block12bce20 unk08;   // 008
    Block12bce20 unk218;  // 218
    void* unk428;         // 428
};

// an empty member of the arguments (a tag or a stateless functor)
struct Tag12bce20
{
};

struct Args12bce20
{
    void* unk00;         // 00
    Tag12bce20 unk08;    // 08, empty: nothing to copy
    void* unk10;         // 10
    Inner12bce20 unk18;  // 18
};

void Function12bd630(void* a_first, void* a_second, Inner12bce20& a_inner);

class Obj12bce20
{
public:
    void Run(const Args12bce20& a_args);
};
