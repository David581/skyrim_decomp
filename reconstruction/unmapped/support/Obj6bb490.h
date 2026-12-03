// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6bb490, Function6bb490, callback, offset, Callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A callback and the offset added to the key it is called with.
class Obj6bb490
{
public:
    using Callback = void* (*)(std::intptr_t, void*);

    void* Function6bb490(std::intptr_t a_key, void* a_arg) const;

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
    std::int32_t  offset;    // 10
};
