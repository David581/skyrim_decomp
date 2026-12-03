// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3420 (unmapped/support/Obj12c3420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133c0f0, Function133c0f0, Notify133c0f0, source, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Notify133c0f0(void* a_target, void* a_source);

class Obj133c0f0
{
public:
    void Function133c0f0(const std::uint32_t& a_id, void* a_unused, void* a_target);

    std::uint64_t  unk00;   // 00
    void*          source;  // 08
    std::uint32_t* result;  // 10
};
