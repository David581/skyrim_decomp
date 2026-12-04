// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x315780 Obj315780::Function315780
// CI hash: 0x315780 ?Function315780@Obj315780@@QEAAXPEAUEntry315780@@IPEAX@Z
#include "Obj315780.h"

// Fills the entry with the key and its value.
void Obj315780::Function315780(Entry315780* a_entry, std::uint32_t a_key, void* a_value)
{
    a_entry->key = a_key;
    a_entry->value = a_value;
}
