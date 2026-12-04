// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130a930, Function130a930, IsReady130a930, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj130a930;
bool IsReady130a930(Obj130a930* a_object);

class Obj130a930
{
public:
    bool Function130a930();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
