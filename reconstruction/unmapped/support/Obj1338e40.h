// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1338e40, Function1338e40, Sink1338e40, Unk01, sink, state, State1338e40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State1338e40
{
    std::uint64_t unk00;  // 00
};

class Sink1338e40
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State1338e40* a_state);  // 01
};

class Obj1338e40
{
public:
    void Function1338e40();

    std::uint64_t unk00;        // 00
    Sink1338e40*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State1338e40  state;        // 78
};
