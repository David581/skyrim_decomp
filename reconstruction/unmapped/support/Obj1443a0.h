// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1443a0, unk00, a_unused, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj1443a0
{
public:
    // By reference: the value is read through the pointer the caller passes.
    Obj1443a0(void* a_unused, void* const& a_value);
    void* unk00;  // 00
};
