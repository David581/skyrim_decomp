// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1395cf0 (unmapped/support/Obj1395cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1422290, Base1422290, Value1422290, Get, IsSet, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base1422290
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool IsSet();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Value1422290
{
public:
    virtual float Get();
};

class Obj1422290 : public Base1422290, public Value1422290
{
public:
    float Get() override;
};
