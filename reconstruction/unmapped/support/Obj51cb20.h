// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x51caf0 (unmapped/support/Obj51caf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj51cb20, Function51cb20, Handle51cb20, Table51cb20, s_table51cb20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Table51cb20;

extern Table51cb20 s_table51cb20;

void Handle51cb20(void* a_first, std::size_t a_index, Table51cb20* a_table, void* a_value, void* a_context);

class Obj51cb20
{
public:
    static void Function51cb20(void* a_first, std::uint32_t a_index, void* a_value);
};
