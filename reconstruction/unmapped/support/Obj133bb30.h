// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133bb30, Buy, Function1285a40: GUESS(low) STANDIN; a vector of pointers and the allocation step that gives it new storage; classes unknown; g_allocator3356368 (Allocator3356368.h) gets the memory
#pragma once

#include <cstddef>

#include "Allocator3356368.h"

[[noreturn]] void Function1285a40();

// the vector's three pointers, kept together as the standard library's vector keeps them
struct Range133bb30
{
    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};

class Obj133bb30
{
public:
    bool Buy(std::size_t a_capacity);

    void**& First() { return data.first; }
    void**& Last() { return data.last; }
    void**& End() { return data.end; }

    Range133bb30 data;  // 00
};
