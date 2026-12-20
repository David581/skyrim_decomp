// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12bcc20, Run, Args12bcc20, Inner12bcc20, Block12bcc20, Tag12bcc20, Function12bd630: GUESS(low) STANDIN; runs a call from a
// copy of its saved arguments; the argument types are unknown
#pragma once

#include <cstdint>

// a 0x210-byte value copied out of line
class Block12bcc20
{
public:
    Block12bcc20(const Block12bcc20& a_other);

    void* unk00;                // 000
    void* unk08;                // 008
    std::uint8_t unk10[0x200];  // 010
};

struct Inner12bcc20
{
    std::uint32_t unk00;  // 000
    std::uint32_t unk04;  // 004
    Block12bcc20 unk08;   // 008
    Block12bcc20 unk218;  // 218
    void* unk428;         // 428
};

// an empty member of the arguments (a tag or a stateless functor)
struct Tag12bcc20
{
};

struct Args12bcc20
{
    void* unk00;         // 00
    Tag12bcc20 unk08;    // 08, empty: nothing to copy
    void* unk10;         // 10
    Inner12bcc20 unk18;  // 18
};

void Function12bd630(void* a_first, void* a_second, Inner12bcc20& a_inner);

class Obj12bcc20
{
public:
    void Run(const Args12bcc20& a_args);
};
