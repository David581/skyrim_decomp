// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1338e20, Function1338e20, Sink1338e20, Unk01, sink, state, State1338e20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State1338e20
{
    std::uint64_t unk00;  // 00
};

class Sink1338e20
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State1338e20* a_state);  // 01
};

class Obj1338e20
{
public:
    void Function1338e20();

    std::uint64_t unk00;        // 00
    Sink1338e20*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State1338e20  state;        // 78
};
