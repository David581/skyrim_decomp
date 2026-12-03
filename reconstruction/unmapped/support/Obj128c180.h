// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj128c180, Function128c180, Sink128c180, Unk01, sink, state, State128c180: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State128c180
{
    std::uint64_t unk00;  // 00
};

class Sink128c180
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State128c180* a_state);  // 01
};

class Obj128c180
{
public:
    void Function128c180();

    std::uint64_t unk00;        // 00
    Sink128c180*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State128c180  state;        // 78
};
