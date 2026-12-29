// Source exposure: mixed (the pinned image listing; through skyrim_shared/forms/FormChunkReader29ec80.h, the sources named there).
// Code origin: written from the pinned image listing, on the reader in skyrim_shared/forms/FormChunkReader29ec80.h.
// Adapted bodies: the order of work follows BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 (skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x146c70 Function146c70
// CI hash: 0x146c70 ?Function146c70@@YAXAEAUData146c70@@PEAVTESFile@@@Z
// Labels: in the header of this unit.
#include "FreeFunction_146c70.h"

// Reads this form of a record from the file's current chunk, leaving what the chunk is too short for.
void Function146c70(Data146c70& a_data, TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(a_data.unk00);
    stream.ReadReference(a_data.unk08);
    stream.ReadReference(a_data.unk10);
    stream.ReadReference(a_data.unk18);
    stream.ReadReference(a_data.unk20);
    stream.ReadWord(a_data.unk28);
}
