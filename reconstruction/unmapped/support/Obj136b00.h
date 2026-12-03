// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11b660 (unmapped/support/Obj11b660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136b00, Function136b00, callback, context, Callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A function pointer and the value it is called with.
class Obj136b00
{
public:
    using Callback = void (*)(void*);

    void Function136b00();

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
    void*         context;   // 10
};
