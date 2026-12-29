// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x28f470 Function28f470
// CI hash: 0x28f470 ?Function28f470@@YAXAEAUData28f470@@PEAVTESFile@@@Z
// Labels: in the header of this unit.
#include "FreeFunction_28f470.h"

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function28f470(Data28f470& a_data, TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(a_data.unk00);
    stream.ReadReference(a_data.unk08);
    stream.ReadByte(a_data.unk10);
    stream.ReadByte(a_data.unk11);
    stream.ReadByte(a_data.unk12);
    stream.ReadByte(a_data.unk13);
}
