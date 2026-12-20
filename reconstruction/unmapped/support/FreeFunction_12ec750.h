// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SubObject12ec750, Owner12ec750, Function12ec750: GUESS(low) STANDIN
#pragma once

struct SubObject12ec750
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int a_arg);
};

struct Owner12ec750
{
    unsigned char unk00[0x10];  // 00
    SubObject12ec750 unk10;     // 10
};

void Function12ec750(Owner12ec750* a_self);  // compared: 0x12ec750
