// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1256120, Add, List1256120, Function127c200: GUESS(low) STANDIN; registers a callback for a key with a list when enabled and returns its id; the owner, the list, the key and the callback's signature are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

class List1256120
{
public:
    std::size_t Function127c200(void* a_key, std::function<void()> a_callback);
};

class Obj1256120
{
public:
    std::size_t Add(void* a_key, std::function<void()> a_callback);

    void* unk00;                 // 00
    std::uint8_t unk08;          // 08
    bool enabled;                // 09
    std::uint8_t unk0A[0x36];    // 0A
    List1256120* list;           // 40
};
