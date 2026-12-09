// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x51caf0 (unmapped/support/Obj51caf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj51cb90, Function51cb90, Handle51cb90, Table51cb90, s_table51cb90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Table51cb90;

extern Table51cb90 s_table51cb90;

void Handle51cb90(void* a_first, std::size_t a_index, Table51cb90* a_table, void* a_value, void* a_context);

class Obj51cb90
{
public:
    static void Function51cb90(void* a_first, std::uint32_t a_index, void* a_value);
};
