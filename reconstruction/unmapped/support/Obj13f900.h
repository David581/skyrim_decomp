// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f900, Function13f900, unk00, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj13f900
{
public:
    // By reference: the value is read through the pointer the caller passes.
    void Function13f900(void* const& a_value);
    void (*unk00)(void*);  // 00
};
