// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ce130, Function12ce130, Sink12ce130, Unk01, sink, state, State12ce130: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12ce130
{
    std::uint64_t unk00;  // 00
};

class Sink12ce130
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12ce130* a_state);  // 01
};

class Obj12ce130
{
public:
    void Function12ce130();

    std::uint64_t unk00;        // 00
    Sink12ce130*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12ce130  state;        // 78
};
