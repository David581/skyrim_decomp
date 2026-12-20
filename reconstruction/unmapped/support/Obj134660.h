// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj134660, EmplaceReallocate, Function134820, Function10ec50: GUESS(low) STANDIN; a vector of pointers and its grow-and-insert step; the element and owner types are unknown
#pragma once

#include <cstddef>
#include <memory>

void* Function10ec50(std::size_t a_size);
[[noreturn]] void Function134820();

class Obj134660
{
public:
    // the value comes by const reference, the way push_back and insert hand it on
    void** EmplaceReallocate(void** a_where, void* const& a_value);

    void**& First() { return first; }
    void**& Last() { return last; }
    void**& End() { return end; }

    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};
