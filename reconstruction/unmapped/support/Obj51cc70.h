// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x51caf0 (unmapped/support/Obj51caf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj51cc70, Function51cc70, Handle51cc70, Table51cc70, s_table51cc70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Table51cc70;

extern Table51cc70 s_table51cc70;

void Handle51cc70(void* a_first, std::size_t a_index, Table51cc70* a_table, void* a_value, void* a_context);

class Obj51cc70
{
public:
    static void Function51cc70(void* a_first, std::uint32_t a_index, void* a_value);
};
