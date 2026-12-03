// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x6bb490 (unmapped/support/Obj6bb490): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj6bb4f0, Function6bb4f0, callback, offset, Callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A callback and the offset added to the key it is called with.
class Obj6bb4f0
{
public:
    using Callback = void* (*)(std::intptr_t, void*);

    void* Function6bb4f0(std::intptr_t a_key, void* a_arg) const;

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
    std::int32_t  offset;    // 10
};
