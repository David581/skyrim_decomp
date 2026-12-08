// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1240d0, Instance1240d0, s_instance1240d0, Function1240d0, Cleanup1240d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance1240d0
{
    std::uint64_t unk[9];  // 00
};

extern Instance1240d0* s_instance1240d0;

void Cleanup1240d0();

class Obj1240d0
{
public:
    static void Function1240d0();
};
