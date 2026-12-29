// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function155a00, Data155a00: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, first, second, a_data, a_file, stream: GUESS(low); offsets and sizes are measured in the image
// FormChunkReader29ec80, ReadReference, ReadWord, ReadByte, TESFile, TESForm: from skyrim_shared/forms/FormChunkReader29ec80.h, labelled there
#pragma once

#include "FormChunkReader29ec80.h"

// Eight numbers, the first two of them signed, and a form.
struct Data155a00
{
    std::int32_t  unk00;  // 00
    std::int32_t  unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0c;  // 0c
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1c;  // 1c
    TESForm*      unk20;  // 20
};
static_assert(sizeof(Data155a00) == 0x28, "Data155a00 size");

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function155a00(Data155a00& a_data, TESFile* a_file);  // compared: 0x155a00
