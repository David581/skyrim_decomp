// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3340 (unmapped/support/Obj12c3340): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c33d0, Handle12c33d0, Function12c33d0, target: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Handle12c33d0(void* a_context, void* a_target);

class Obj12c33d0
{
public:
    void Function12c33d0(const std::int32_t* a_result, void* a_unused, void* a_context);

    std::uint64_t unk00;   // 00
    void*         target;  // 08
};
