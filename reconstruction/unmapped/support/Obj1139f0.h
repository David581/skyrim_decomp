// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1139f0, Instance1139f0, s_instance1139f0, Function1139f0, Cleanup1139f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance1139f0
{
    std::uint64_t unk[9];  // 00
};

extern Instance1139f0* s_instance1139f0;

void Cleanup1139f0();

class Obj1139f0
{
public:
    static void Function1139f0();
};
