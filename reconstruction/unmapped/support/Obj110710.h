// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj110710, Instance110710, s_instance110710, Function110710, Cleanup110710: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance110710
{
    std::uint64_t unk[9];  // 00
};

extern Instance110710* s_instance110710;

void Cleanup110710();

class Obj110710
{
public:
    static void Function110710();
};
