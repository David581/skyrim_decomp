// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x130a930 (unmapped/support/Obj130a930): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b3fb0, Function13b3fb0, IsReady13b3fb0, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj13b3fb0;

bool IsReady13b3fb0(Obj13b3fb0* a_object);

class Obj13b3fb0
{
public:
    bool Function13b3fb0();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
