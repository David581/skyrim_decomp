// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12a2830, Function12a2830, Sink12a2830, Unk01, sink, state, State12a2830: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12a2830
{
    std::uint64_t unk00;  // 00
};

class Sink12a2830
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12a2830* a_state);  // 01
};

class Obj12a2830
{
public:
    void Function12a2830();

    std::uint64_t unk00;        // 00
    Sink12a2830*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12a2830  state;        // 78
};
