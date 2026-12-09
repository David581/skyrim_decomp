// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x130a930 (unmapped/support/Obj130a930): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130e3f0, Function130e3f0, IsReady130e3f0, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj130e3f0;

bool IsReady130e3f0(Obj130e3f0* a_object);

class Obj130e3f0
{
public:
    bool Function130e3f0();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
