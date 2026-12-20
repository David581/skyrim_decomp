// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SubObject121c750, Owner121c750, Function121c750: GUESS(low) STANDIN
#pragma once

struct SubObject121c750
{
    virtual void Unk_00();
    virtual void Unk_01();
};

struct Owner121c750
{
    unsigned char unk00[0x28];  // 00
    SubObject121c750 unk28;     // 28
};

void Function121c750(Owner121c750* a_self);  // compared: 0x121c750
