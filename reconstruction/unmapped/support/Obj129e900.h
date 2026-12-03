// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129e900, Function129e900, Sink129e900, Unk01, sink, state, State129e900: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State129e900
{
    std::uint64_t unk00;  // 00
};

class Sink129e900
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State129e900* a_state);  // 01
};

class Obj129e900
{
public:
    void Function129e900();

    std::uint64_t unk00;        // 00
    Sink129e900*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State129e900  state;        // 78
};
