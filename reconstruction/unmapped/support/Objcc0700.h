// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaaef10 (unmapped/support/Objaaef10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcc0700, Innercc0700, Valuecc0700, Functioncc0700, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valuecc0700
{
    std::uint64_t unk00;  // 00
};

class Innercc0700
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valuecc0700 Get();
};

class Objcc0700
{
public:
    Valuecc0700 Functioncc0700();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innercc0700*  inner;  // 10
};
