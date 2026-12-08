// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x130a930 (unmapped/support/Obj130a930): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b6a30, Function13b6a30, IsReady13b6a30, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj13b6a30;

bool IsReady13b6a30(Obj13b6a30* a_object);

class Obj13b6a30
{
public:
    bool Function13b6a30();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
