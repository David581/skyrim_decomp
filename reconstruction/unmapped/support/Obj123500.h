// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj123500, Function123500, unk00, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj123500
{
public:
    // By reference: the value is read through the pointer the caller passes.
    void Function123500(void* const& a_value);
    void (*unk00)(void*);  // 00
};
