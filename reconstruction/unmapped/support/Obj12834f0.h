// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12834f0, Function12834f0, Sink12834f0, Unk01, sink, state, State12834f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12834f0
{
    std::uint64_t unk00;  // 00
};

class Sink12834f0
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12834f0* a_state);  // 01
};

class Obj12834f0
{
public:
    void Function12834f0();

    std::uint64_t unk00;        // 00
    Sink12834f0*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12834f0  state;        // 78
};
