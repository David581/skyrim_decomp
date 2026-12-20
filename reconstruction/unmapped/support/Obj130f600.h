// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130f600, unk00, unk08, a_value, Function130f980: GUESS(low) STANDIN; original owner is unknown
#pragma once
void Function130f980();

class Obj130f600
{
public:
    explicit Obj130f600(void* a_value);
    void* unk00;  // 00
    void (*unk08)();  // 08
};
