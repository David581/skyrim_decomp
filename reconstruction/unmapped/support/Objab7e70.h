// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaaef10 (unmapped/support/Objaaef10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objab7e70, Innerab7e70, Valueab7e70, Functionab7e70, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valueab7e70
{
    std::uint64_t unk00;  // 00
};

class Innerab7e70
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valueab7e70 Get();
};

class Objab7e70
{
public:
    Valueab7e70 Functionab7e70();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerab7e70*  inner;  // 10
};
