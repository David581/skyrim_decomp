// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133ba50, Buy, Function12b92d0: GUESS(low) STANDIN; a vector of pointers and the allocation step that gives it new storage; classes unknown; g_allocator3356368 (Allocator3356368.h) gets the memory
#pragma once

#include <cstddef>

#include "Allocator3356368.h"

[[noreturn]] void Function12b92d0();

// the vector's three pointers, kept together as the standard library's vector keeps them
struct Range133ba50
{
    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};

class Obj133ba50
{
public:
    bool Buy(std::size_t a_capacity);

    void**& First() { return data.first; }
    void**& Last() { return data.last; }
    void**& End() { return data.end; }

    Range133ba50 data;  // 00
};
