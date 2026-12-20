// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12db20, Function12db20, unk00, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj12db20
{
public:
    // By reference: the value is read through the pointer the caller passes.
    void Function12db20(void* const& a_value);
    void (*unk00)(void*);  // 00
};
