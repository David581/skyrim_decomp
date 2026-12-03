// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x2724b0 (unmapped/support/Obj2724b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Base25cdf0A, Base25cdf0B, Obj25cdf0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Base25cdf0A
{
public:
    virtual ~Base25cdf0A();

    std::uint8_t unk08[0x28];  // 0x08
};

class Base25cdf0B
{
public:
    virtual ~Base25cdf0B();
};

class Obj25cdf0 : public Base25cdf0A, public Base25cdf0B
{
public:
    ~Obj25cdf0() override;

    void Cleanup();
};

static_assert(sizeof(Base25cdf0A) == 0x30, "Base25cdf0A size");
