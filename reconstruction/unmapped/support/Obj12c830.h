// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c830, Buy, Function10ec50, Function12c930: GUESS(low) STANDIN; a vector of pointers and the allocation step that gives it new storage; classes unknown
#pragma once

#include <cstddef>

void* Function10ec50(std::size_t a_size);
[[noreturn]] void Function12c930();

// the vector's three pointers, kept together as the standard library's vector keeps them
struct Range12c830
{
    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};

class Obj12c830
{
public:
    bool Buy(std::size_t a_capacity);

    void**& First() { return data.first; }
    void**& Last() { return data.last; }
    void**& End() { return data.end; }

    Range12c830 data;  // 00
};
