// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc5ae40 (unmapped/support/Objc5ae40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc5b160, Innerc5b160, Functionc5b160, Run, Unk00, Unk01, Unk02, Unk03, Unk04, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Innerc5b160
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Run();
};

class Objc5b160
{
public:
    void Functionc5b160();

    Innerc5b160* inner;  // 00
};
