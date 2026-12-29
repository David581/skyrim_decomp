// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function146c70, Data146c70: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, a_data, a_file, stream: GUESS(low); offsets and sizes are measured in the image
// FormChunkReader29ec80, ReadReference, ReadWord, ReadByte, TESFile, TESForm: from skyrim_shared/forms/FormChunkReader29ec80.h, labelled there
#pragma once

#include "FormChunkReader29ec80.h"

// Five forms and a number.
struct Data146c70
{
    TESForm*      unk00;  // 00
    TESForm*      unk08;  // 08
    TESForm*      unk10;  // 10
    TESForm*      unk18;  // 18
    TESForm*      unk20;  // 20
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(Data146c70) == 0x30, "Data146c70 size");

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function146c70(Data146c70& a_data, TESFile* a_file);  // compared: 0x146c70
