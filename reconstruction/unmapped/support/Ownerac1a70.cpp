// Source exposure: mixed (through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xac1a70 Ownerac1a70::Functionac1a70
// CI hash: 0xac1a70 ?Functionac1a70@Ownerac1a70@@QEAAPEAUTypeRecordabe3c0@@PEBX@Z
// Adapted bodies: none.
#include "Ownerac1a70.h"

// Returns the record of a key: from the table of the context when it is there, else made from the registry entry of the
// key and that table. Returns null when the registry has no such entry either.
TypeRecordabe3c0* Ownerac1a70::Functionac1a70(const void* a_key)
{
    TypeTableabe3c0* const types = context->types;
    TypeRecordabe3c0* const record = types->Functionabe3c0(a_key);
    if (!record) {
        const hkMemoryEntry* const entry = Functionac2240()->FindEntry(a_key);
        return entry ? Functionac1010(entry, types) : nullptr;
    }
    return record;
}
