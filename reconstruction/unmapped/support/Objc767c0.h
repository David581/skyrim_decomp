// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaaef10 (unmapped/support/Objaaef10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc767c0, Innerc767c0, Valuec767c0, Functionc767c0, Get, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Valuec767c0
{
    std::uint64_t unk00;  // 00
};

class Innerc767c0
{
public:
    virtual void        Unk00();
    virtual void        Unk01();
    virtual void        Unk02();
    virtual Valuec767c0 Get();
};

class Objc767c0
{
public:
    Valuec767c0 Functionc767c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerc767c0*  inner;  // 10
};
