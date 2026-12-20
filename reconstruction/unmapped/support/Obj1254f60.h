// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1254f60, Add, List1254f60, Function12c41d0, Key1254f60, Event1254f60, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1254f60
{
public:
    Key1254f60(const Key1254f60& a_other);
    ~Key1254f60();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1254f60;

class List1254f60
{
public:
    std::size_t Function12c41d0(Key1254f60 a_key, std::function<void(Event1254f60*)> a_callback);
};

class Obj1254f60
{
public:
    std::size_t Add(Key1254f60 a_key, std::function<void(Event1254f60*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List1254f60* list;         // E0
};
