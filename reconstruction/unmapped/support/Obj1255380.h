// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1255380, Add, List1255380, Function12c4a90, Key1255380, Event1255380, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1255380
{
public:
    Key1255380(const Key1255380& a_other);
    ~Key1255380();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1255380;

class List1255380
{
public:
    std::size_t Function12c4a90(Key1255380 a_key, std::function<void(Event1255380*)> a_callback);
};

class Obj1255380
{
public:
    std::size_t Add(Key1255380 a_key, std::function<void(Event1255380*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List1255380* list;         // E0
};
