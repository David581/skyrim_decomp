// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x271bf0 (unmapped/support/Obj271bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Base2874e0A, Base2874e0B, Obj2874e0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Base2874e0A
{
public:
    virtual ~Base2874e0A();

    std::uint8_t unk08[0x28];  // 0x08
};

class Base2874e0B
{
public:
    virtual ~Base2874e0B();
};

class Obj2874e0 : public Base2874e0A, public Base2874e0B
{
public:
    ~Obj2874e0() override;
};

static_assert(sizeof(Base2874e0A) == 0x30, "Base2874e0A size");
