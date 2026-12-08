// Near miss: 88.0% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; sibling body shape; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, body shaped after the cited sibling constructor; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefb7e0 NiGeometryData::NiGeometryData
// Adapted bodies: NiGeometryData::NiGeometryData adapted from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:861 (flag merge, bound, id and consistency steps; CC0-1.0). The header's DecRefCount and IncRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened.
#include "include/efb7e0/NiObject_efb7e0.h"

NiGeometryData::NiGeometryData(std::uint16_t vertexTotal, NiPoint3* vertexArray, NiPoint3* normals,
    NiColorA* colors, NiPoint2* textures, std::uint16_t textureSets, std::uint16_t method) :
    vertices(vertexTotal),
    dirtyFlags(0),
    dataFlags(0),
    vertex(vertexArray),
    normal(normals),
    color(colors),
    texture(textures),
    unk50(0),
    additionalGeomData(),
    keepFlags(0),
    compressFlags(0),
    unk62(1),
    unk63(0)
{
    dataFlags = (dataFlags & 0x0ffe) | (textureSets & 1) | method;
    if (vertices > 0 && vertex) {
        bound.ComputeFromVertices(vertices, vertex);
    }
    id = nextId20cf038++;
    SetConsistency(kMutableConsistency);
}
