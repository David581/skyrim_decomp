// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1254e20, Add, List1254e20, Function12c3f40, Key1254e20, Event1254e20, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1254e20
{
public:
    Key1254e20(const Key1254e20& a_other);
    ~Key1254e20();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1254e20;

class List1254e20
{
public:
    std::size_t Function12c3f40(Key1254e20 a_key, std::function<void(Event1254e20*)> a_callback);
};

class Obj1254e20
{
public:
    std::size_t Add(Key1254e20 a_key, std::function<void(Event1254e20*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List1254e20* list;         // E0
};
