// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts, 2013 map names, sibling decompilation code and names from a sibling symbol file through the included headers).
// Code origin: original reconstruction from the pinned image listing; the building step follows the merged bhkCharControllerShape::Unk_2E.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// context, info, points, shape: GUESS(low)
// 0x10c8f60 CreateCharacterShape_10c8f60
// CI hash: 0x10c8f60 ?CreateCharacterShape_10c8f60@@YAPEAVbhkCharControllerShape_10c8f60@@AEBU?$hkArray@UhkVector4@@@@@Z
// Adapted bodies: Unk_2E from bhkCharControllerShape::Unk_2E (reconstruction/bshavok/bhkCharControllerShape_10c8c10.cpp, merged, MIT)
#include "FreeFunction_10c8f60.h"

// Builds the character hull from the wrapper's settings.
inline void bhkCharControllerShape_10c8f60::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kCharacterMemoryContext);

    bhkConvexVerticesShapeCinfo* info = static_cast<bhkConvexVerticesShapeCinfo*>(a_cinfo);
    SpacedVectors points;
    points.count = info->unk08._size;
    points.stride = static_cast<std::int32_t>(sizeof(hkVector4));
    points.vectors = info->unk08._data;
    AttachHavokObject(*this, new hkCharControllerShape(points, info->unk18, info->radius));
    Unk_31(info);
}

// Makes the shape a character moves with from the hull of some points; without points there is none.
bhkCharControllerShape_10c8f60* CreateCharacterShape_10c8f60(const hkArray<hkVector4>& a_points)
{
    AutoMemContext context(kCharacterMemoryContext);

    bhkCharControllerShape_10c8f60* shape = nullptr;
    bhkConvexVerticesShapeCinfo     info;
    info.radius = defaultRadius;
    if (a_points._size) {
        ExtractHull(a_points, info.unk18, info.unk08);
        shape = new bhkCharControllerShape_10c8f60(&info);
    }
    return shape;
}
