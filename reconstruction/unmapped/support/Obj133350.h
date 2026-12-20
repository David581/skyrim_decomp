// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133350, unk00, unk08, a_unused, a_first, a_second: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj133350
{
public:
    // By reference: the value is read through the pointer the caller passes.
    Obj133350(void* a_unused, void* const& a_first, void* const& a_second);
    void* unk00;  // 00
    void* unk08;  // 08
};
