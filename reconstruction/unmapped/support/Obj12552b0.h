// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12552b0, Add, List12552b0, Function12c48c0, Key12552b0, Event12552b0, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key12552b0
{
public:
    Key12552b0(const Key12552b0& a_other);
    ~Key12552b0();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event12552b0;

class List12552b0
{
public:
    std::size_t Function12c48c0(Key12552b0 a_key, std::function<void(Event12552b0*)> a_callback);
};

class Obj12552b0
{
public:
    std::size_t Add(Key12552b0 a_key, std::function<void(Event12552b0*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List12552b0* list;         // E0
};
