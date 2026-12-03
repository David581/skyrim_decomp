// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c9a80, Function12c9a80, Sink12c9a80, Unk01, sink, state, State12c9a80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12c9a80
{
    std::uint64_t unk00;  // 00
};

class Sink12c9a80
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12c9a80* a_state);  // 01
};

class Obj12c9a80
{
public:
    void Function12c9a80();

    std::uint64_t unk00;        // 00
    Sink12c9a80*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12c9a80  state;        // 78
};
