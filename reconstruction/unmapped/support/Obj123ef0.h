// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj123ef0, Instance123ef0, s_instance123ef0, Function123ef0, Cleanup123ef0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance123ef0
{
    std::uint64_t unk[9];  // 00
};

extern Instance123ef0* s_instance123ef0;

void Cleanup123ef0();

class Obj123ef0
{
public:
    static void Function123ef0();
};
