// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaaef10 (unmapped/support/Objaaef10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objab84b0, Innerab84b0, Valueab84b0, Functionab84b0, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valueab84b0
{
    std::uint64_t unk00;  // 00
};

class Innerab84b0
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valueab84b0 Get();
};

class Objab84b0
{
public:
    Valueab84b0 Functionab84b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerab84b0*  inner;  // 10
};
