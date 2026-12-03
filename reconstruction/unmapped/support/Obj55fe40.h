// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55fe40, Source55fe40, Function55fe40, Consume55fe40, base, offset: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A block and the offset of one position in it.
struct Source55fe40
{
    char* base;                 // 000
    char unk008[0x118];         // 008
    std::uint32_t offset;       // 120
};
void Consume55fe40(char* position);

class Obj55fe40
{
public:
    void Function55fe40(const Source55fe40* source);
};
