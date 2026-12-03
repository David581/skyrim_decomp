// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1395cf0, Base1395cf0, Value1395cf0, Get, IsSet, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base1395cf0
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

class Value1395cf0
{
public:
    virtual float Get();
};

class Obj1395cf0 : public Base1395cf0, public Value1395cf0
{
public:
    float Get() override;
};
