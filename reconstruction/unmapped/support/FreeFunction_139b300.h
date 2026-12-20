// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SubObject139b300, Owner139b300, Function139b300: GUESS(low) STANDIN
#pragma once

struct SubObject139b300
{
    virtual void Unk_00(int a_arg);
};

struct Owner139b300
{
    unsigned char unk00[0x10];  // 00
    SubObject139b300 unk10;     // 10
};

void Function139b300(Owner139b300* a_self);  // compared: 0x139b300
