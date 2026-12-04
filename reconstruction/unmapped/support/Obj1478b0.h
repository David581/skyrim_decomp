// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1478b0, Entry1478b0, Function1478b0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1478b0
{
    std::uint64_t unk00;  // 00
    void* first;  // 08
    void* second;  // 10
};

class Obj1478b0
{
public:
    void Function1478b0(Entry1478b0* a_entry, void* a_first, void* a_second);
};
