// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b660, Function11b660, callback, context, Callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A function pointer and the value it is called with.
class Obj11b660
{
public:
    using Callback = void (*)(void*);

    void Function11b660();

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
    void*         context;   // 10
};
