// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1256b10, Add, List1256b10, Function12c5c70, Key1256b10, Event1256b10, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1256b10
{
public:
    Key1256b10(const Key1256b10& a_other);
    ~Key1256b10();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1256b10;

class List1256b10
{
public:
    std::size_t Function12c5c70(Key1256b10 a_key, std::function<void(Event1256b10*)> a_callback);
};

class Obj1256b10
{
public:
    std::size_t Add(Key1256b10 a_key, std::function<void(Event1256b10*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List1256b10* list;         // E0
};
