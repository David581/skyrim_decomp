// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3420 (unmapped/support/Obj12c3420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3470, Function12c3470, Notify12c3470, source, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Notify12c3470(void* a_target, void* a_source);

class Obj12c3470
{
public:
    void Function12c3470(const std::uint32_t& a_id, void* a_unused, void* a_target);

    std::uint64_t  unk00;   // 00
    void*          source;  // 08
    std::uint32_t* result;  // 10
};
