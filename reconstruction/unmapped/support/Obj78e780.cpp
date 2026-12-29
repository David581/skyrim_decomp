// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with BGSLoadGameBuffer from reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78e780 Obj78e780::Function78e780
// CI hash: 0x78e780 ?Function78e780@Obj78e780@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "Obj78e780.h"

// Loads the table it points to from the save: the two values, the entry count, that many entries, then the rest of the table.
// BUG: original does not limit the saved count to the size of the table.
void Obj78e780::Function78e780(BGSLoadGameBuffer* a_buffer)
{
    Obj78f0d0* const table = data;
    a_buffer->LoadDataEndian(&table->unk00, sizeof(table->unk00), sizeof(table->unk00));
    a_buffer->LoadDataEndian(&table->unk04, sizeof(table->unk04), sizeof(table->unk04));
    std::uint32_t count = 0;
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    // The entries in use come first; the save holds the unused ones after them.
    for (std::uint32_t index = 0; index < count; ++index) {
        table->LoadEntry78f0d0(a_buffer, index);
    }
    for (std::uint32_t index = count; index < kEntryCount78f0d0; ++index) {
        table->LoadEntry78f0d0(a_buffer, index);
    }
}
