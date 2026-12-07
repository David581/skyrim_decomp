// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f530 IngredientItem::InitFromChunk
// Adapted bodies: none
#include "IngredientItem_14f530.h"

// Reads the item data chunk from the file and runs the chunk follow-up for big endian files.
void IngredientItem::InitFromChunk(TESFile* a_file)
{
    std::uint64_t size = GetDataSize();
    a_file->ReadData(GetData2(), size);
    if (a_file->isBigEndian) {
        InitChunk();
    }
}
