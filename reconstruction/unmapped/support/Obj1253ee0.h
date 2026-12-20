// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1253ee0, Add, List1253ee0, Function12a5cf0: GUESS(low) STANDIN; registers a callback with a list when enabled and returns its id; the owner, the list and the callback's signature are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

class List1253ee0
{
public:
    std::size_t Function12a5cf0(std::function<void()> a_callback);
};

class Obj1253ee0
{
public:
    std::size_t Add(std::function<void()> a_callback);

    void* unk00;                 // 00
    std::uint8_t unk08;          // 08
    bool enabled;                // 09
    std::uint8_t unk0A[0x2E];    // 0A
    List1253ee0* list;           // 38
};
