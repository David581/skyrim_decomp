// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x86fae0 Function86fae0
// Adapted bodies: none
#include "FreeFunction_86fae0.h"

// guess: returns the index one past the given one, or the invalid marker once that would reach the stored limit.
std::uint32_t Function86fae0(const void* a_owner, const Target86fae0* a_table, std::uint32_t a_index)
{
    std::uint32_t next = a_index + 1u;
    if (next >= a_table->unk20) {
        next = static_cast<std::uint32_t>(-1);
    }
    return next;
}
