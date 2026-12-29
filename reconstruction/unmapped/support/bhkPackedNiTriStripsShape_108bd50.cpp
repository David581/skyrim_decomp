// Source exposure: mixed (community declarations and one community body; CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unit bshavok/bhkCompressedMeshShape_10a91a0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108bd50 bhkPackedNiTriStripsShape::SaveBinary
// CI hash: 0x108bd50 ?SaveBinary@bhkPackedNiTriStripsShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiBinaryStream::binary_write and NiBinaryStream::write in the header (see there); the compared body follows bshavok/bhkCompressedMeshShape_10a91a0
#include "bhkPackedNiTriStripsShape_108bd50.h"

// Saves the shape base, then a number and a vector of the Havok shape, then the link to the object the
// Havok shape refers to; the flag the first virtual call fills is handed back at the end.
void bhkPackedNiTriStripsShape::SaveBinary(NiStream& a_stream)
{
    bool flag;
    Unk_2F(&flag);

    const hkPackedNiTriStripsShape* shape = static_cast<const hkPackedNiTriStripsShape*>(referencedObject);
    bhkShape::SaveBinary(a_stream);

    const float value = shape->unkB0;
    a_stream.oStr->write(&value, 1);
    a_stream.oStr->write(&shape->unkA0, 1);
    a_stream.SaveLinkID(shape->unk98);

    Unk_2B(flag);
}
