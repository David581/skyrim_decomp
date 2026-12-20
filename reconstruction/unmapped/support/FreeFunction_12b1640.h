// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SubObject12b1640, Owner12b1640, Function12b1640: GUESS(low) STANDIN
#pragma once

struct SubObject12b1640
{
    virtual void Unk_00(int a_arg);
};

struct Owner12b1640
{
    unsigned char unk00[0x10];  // 00
    SubObject12b1640 unk10;     // 10
};

void Function12b1640(Owner12b1640* a_self);  // compared: 0x12b1640
