// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaaef10 (unmapped/support/Objaaef10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objab8560, Innerab8560, Valueab8560, Functionab8560, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valueab8560
{
    std::uint64_t unk00;  // 00
};

class Innerab8560
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valueab8560 Get();
};

class Objab8560
{
public:
    Valueab8560 Functionab8560();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerab8560*  inner;  // 10
};
