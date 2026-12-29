// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the settings layout follows the merged unit bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1087f20 bhkSimpleShapePhantom::Unk_2D
// CI hash: 0x1087f20 ?Unk_2D@bhkSimpleShapePhantom@@UEAAIAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkSimpleShapePhantom_1087f20.h"

// NOTE: original drops the filler bytes and the empty property list the file holds; only their room is read.
// Reads the settings record field by field and returns how many bytes it took in the file.
std::uint32_t bhkSimpleShapePhantom::Unk_2D(NiStream& a_stream)
{
    const std::uint32_t        start = a_stream.iStr->tell();
    hkSimpleShapePhantomCinfo& info = GetCinfo();

    a_stream.iStr->ReadValue(info.collisionFilterInfo);
    info.shape = reinterpret_cast<hkpShape*>(static_cast<std::uintptr_t>(a_stream.ReadPointerWord()));
    a_stream.iStr->ReadValue(info.unk10);

    std::uint8_t fillerByte;
    a_stream.iStr->ReadValue(fillerByte);
    a_stream.iStr->ReadValue(fillerByte);
    a_stream.iStr->ReadValue(fillerByte);

    a_stream.ReadPointerWord();
    std::int32_t propertyCount;
    a_stream.iStr->ReadValue(propertyCount);
    std::int32_t propertyCapacity;
    a_stream.iStr->ReadValue(propertyCapacity);

    a_stream.iStr->ReadValue(info.transform);

    std::uint32_t fillerWord;
    a_stream.iStr->ReadValue(fillerWord);
    a_stream.iStr->ReadValue(fillerWord);

    return a_stream.iStr->tell() - start;
}
