// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1104c0, Instance1104c0, s_instance1104c0, Function1104c0, Cleanup1104c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance1104c0
{
    std::uint64_t unk[9];  // 00
};
extern Instance1104c0* s_instance1104c0;
void Cleanup1104c0();

class Obj1104c0
{
public:
    static void Function1104c0();
};
