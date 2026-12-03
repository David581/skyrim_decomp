// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaef10, Inneraaef10, Valueaaef10, Functionaaef10, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valueaaef10
{
    std::uint64_t unk00;  // 00
};

class Inneraaef10
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valueaaef10 Get();
};

class Objaaef10
{
public:
    Valueaaef10 Functionaaef10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Inneraaef10*  inner;  // 10
};
