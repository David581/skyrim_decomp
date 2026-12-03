// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ae400, Function12ae400, Sink12ae400, Unk01, sink, state, State12ae400: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State12ae400
{
    std::uint64_t unk00;  // 00
};

class Sink12ae400
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State12ae400* a_state);  // 01
};

class Obj12ae400
{
public:
    void Function12ae400();

    std::uint64_t unk00;        // 00
    Sink12ae400*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State12ae400  state;        // 78
};
