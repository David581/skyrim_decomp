// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj113be0, Instance113be0, s_instance113be0, Function113be0, Cleanup113be0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance113be0
{
    std::uint64_t unk[9];  // 00
};

extern Instance113be0* s_instance113be0;

void Cleanup113be0();

class Obj113be0
{
public:
    static void Function113be0();
};
