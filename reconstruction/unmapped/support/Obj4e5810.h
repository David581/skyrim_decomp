// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e5810, value, slots: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A value that starts unset (-1) and a table of empty slots.
class Obj4e5810
{
public:
    Obj4e5810();

    float value;      // 00
    void* slots[20];  // 08
};
