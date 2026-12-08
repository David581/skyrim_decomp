// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x130a930 (unmapped/support/Obj130a930): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1483e00, Function1483e00, IsReady1483e00, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj1483e00;

bool IsReady1483e00(Obj1483e00* a_object);

class Obj1483e00
{
public:
    bool Function1483e00();

    std::uint8_t unk000[0x240];  // 000
    void*        pending;        // 240
};
