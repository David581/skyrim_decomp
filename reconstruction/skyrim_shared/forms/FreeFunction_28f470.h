// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function28f470, Data28f470: GUESS(low) STANDIN
// unk00, unk08, unk10, unk11, unk12, unk13, a_data, a_file, stream: GUESS(low); offsets and sizes are measured in the image
// FormChunkReader29ec80, ReadReference, ReadWord, ReadByte, TESFile, TESForm: from skyrim_shared/forms/FormChunkReader29ec80.h, labelled there
#pragma once

#include "FormChunkReader29ec80.h"

// Two forms and four bytes.
struct Data28f470
{
    TESForm*      unk00;  // 00
    TESForm*      unk08;  // 08
    std::uint8_t  unk10;  // 10
    std::uint8_t  unk11;  // 11
    std::uint8_t  unk12;  // 12
    std::uint8_t  unk13;  // 13
};
static_assert(sizeof(Data28f470) == 0x18, "Data28f470 size");

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function28f470(Data28f470& a_data, TESFile* a_file);  // compared: 0x28f470
