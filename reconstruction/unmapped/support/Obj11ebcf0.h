// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc5ae40 (unmapped/support/Objc5ae40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11ebcf0, Inner11ebcf0, Function11ebcf0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Inner11ebcf0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Run();
};

class Obj11ebcf0
{
public:
    void Function11ebcf0();

    Inner11ebcf0* inner;  // 00
};
