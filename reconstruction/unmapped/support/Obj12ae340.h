// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ae340, Function12ae340, Sink12ae340, Unk01, sink, state, State12ae340: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12ae340
{
    std::uint64_t unk00;  // 00
};

class Sink12ae340
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12ae340* a_state);  // 01
};

class Obj12ae340
{
public:
    void Function12ae340();

    std::uint64_t unk00;        // 00
    Sink12ae340*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12ae340  state;        // 78
};
