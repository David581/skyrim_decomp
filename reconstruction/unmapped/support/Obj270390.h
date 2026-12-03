// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x271bf0 (unmapped/support/Obj271bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Base270390A, Base270390B, Obj270390: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Base270390A
{
public:
    virtual ~Base270390A();

    std::uint8_t unk08[0x28];  // 0x08
};

class Base270390B
{
public:
    virtual ~Base270390B();
};

class Obj270390 : public Base270390A, public Base270390B
{
public:
    ~Obj270390() override;
};

static_assert(sizeof(Base270390A) == 0x30, "Base270390A size");
