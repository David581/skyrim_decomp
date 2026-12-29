// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x155a00 Function155a00
// CI hash: 0x155a00 ?Function155a00@@YAXAEAUData155a00@@PEAVTESFile@@@Z
// Labels: in the header of this unit.
#include "FreeFunction_155a00.h"

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function155a00(Data155a00& a_data, TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    // NOTE: original stores the first two numbers after reading both, also when the chunk was too short for them
    std::uint32_t first;
    std::uint32_t second;
    stream.ReadWord(first);
    stream.ReadWord(second);
    a_data.unk00 = first;
    a_data.unk04 = second;
    stream.ReadWord(a_data.unk08);
    stream.ReadWord(a_data.unk0c);
    stream.ReadWord(a_data.unk10);
    stream.ReadWord(a_data.unk14);
    stream.ReadWord(a_data.unk18);
    stream.ReadWord(a_data.unk1c);
    stream.ReadReference(a_data.unk20);
}
