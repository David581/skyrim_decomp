// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f250, Buy, Function10ec50, Function10eda0: GUESS(low) STANDIN; a vector of pointers and the allocation step that gives it new storage; classes unknown
#pragma once

#include <cstddef>

void* Function10ec50(std::size_t a_size);
[[noreturn]] void Function10eda0();

// the vector's three pointers, kept together as the standard library's vector keeps them
struct Range11f250
{
    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};

class Obj11f250
{
public:
    bool Buy(std::size_t a_capacity);

    void**& First() { return data.first; }
    void**& Last() { return data.last; }
    void**& End() { return data.end; }

    Range11f250 data;  // 00
};
