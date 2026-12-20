// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1257860, Add, List1257860, Function12bfc80, Key1257860, Event1257860, enabled, list: GUESS(low) STANDIN; registers a keyed
// callback with a list while enabled; the key, callback signature and list are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// a key passed by value; copied and destroyed out of line
class Key1257860
{
public:
    Key1257860(const Key1257860& a_other);
    ~Key1257860();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x18];  // 10
};

// what the callbacks receive
class Event1257860;

class List1257860
{
public:
    std::size_t Function12bfc80(Key1257860 a_key, std::function<void(Event1257860*)> a_callback);
};

class Obj1257860
{
public:
    std::size_t Add(Key1257860 a_key, std::function<void(Event1257860*)> a_callback);

    void* unk00;               // 00
    std::uint8_t unk08;        // 08
    bool enabled;              // 09
    std::uint8_t unk0A[0xBE];  // 0A
    List1257860* list;         // C8
};
