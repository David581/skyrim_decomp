// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18cd60 RefValueList::SaveGame
// Adapted bodies: none
#include "RefValueList_18cd60.h"

// Writes the count, then each entry's reference and value.
void RefValueList::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    std::uint32_t count = entries.size();
    a_buffer->SaveValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        {
            const ObjectRefHandle handle(entries[i].reference);
            RefrPointer17ebe0     refr(handle);
            a_buffer->SaveForm(refr.get(), 0);
        }
        a_buffer->SaveValue(entries[i].value);
    }
}
