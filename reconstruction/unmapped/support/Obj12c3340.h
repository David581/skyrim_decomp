// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3340, Handle12c3340, Function12c3340, target: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Handle12c3340(void* a_context, void* a_target);

class Obj12c3340
{
public:
    void Function12c3340(const std::int32_t* a_result, void* a_unused, void* a_context);

    std::uint64_t unk00;   // 00
    void*         target;  // 08
};
