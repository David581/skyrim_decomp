// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ae40, Innerc5ae40, Functionc5ae40, Run, Unk00, Unk01, Unk02, Unk03, Unk04, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Innerc5ae40
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Run();
};

class Objc5ae40
{
public:
    void Functionc5ae40();

    Innerc5ae40* inner;  // 00
};
