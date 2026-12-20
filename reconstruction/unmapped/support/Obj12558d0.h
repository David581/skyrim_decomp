// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12558d0, Add, List12558d0, Function12bdc00: GUESS(low) STANDIN; registers a callback with a list when enabled and returns its id; the owner, the list and the callback's signature are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

class List12558d0
{
public:
    std::size_t Function12bdc00(std::function<void()> a_callback);
};

class Obj12558d0
{
public:
    std::size_t Add(std::function<void()> a_callback);

    void* unk00;                 // 00
    std::uint8_t unk08;          // 08
    bool enabled;                // 09
    std::uint8_t unk0A[0xBE];    // 0A
    List12558d0* list;           // C8
};
