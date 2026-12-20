// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a670, unk00, unk08, unk10, a_first, a_second: GUESS(low) STANDIN; original owner is unknown
#pragma once
class Obj11a670
{
public:
    // By reference: the value is read through the pointer the caller passes.
    Obj11a670(void* const& a_first, void* const& a_second);
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
