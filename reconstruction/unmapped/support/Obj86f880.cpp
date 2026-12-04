// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d1500 (unmapped/support/Obj1d1500): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x86f880 Obj86f880::Function86f880
// CI hash: 0x86f880 ?Function86f880@Obj86f880@@QEAAXPEAUEntry86f880@@IPEAX@Z
#include "Obj86f880.h"

// Fills the entry with the key and its value.
void Obj86f880::Function86f880(Entry86f880* a_entry, std::uint32_t a_key, void* a_value)
{
    a_entry->key = a_key;
    a_entry->value = a_value;
}
