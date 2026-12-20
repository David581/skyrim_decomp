// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1256330, Add, List1256330, Function127c840, Key1256330, Event1256330, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1256330
{
public:
    Key1256330(const Key1256330& a_other);
    ~Key1256330();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1256330;

class List1256330
{
public:
    std::size_t Function127c840(Key1256330 a_key, std::function<void(Event1256330*)> a_callback);
};

class Obj1256330
{
public:
    std::size_t Add(Key1256330 a_key, std::function<void(Event1256330*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0x36];  // 0A
    List1256330* list;         // 40
};
