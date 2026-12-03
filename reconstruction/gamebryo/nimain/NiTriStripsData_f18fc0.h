// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiRefObject, GetGroup, SetGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiGeometryData, NiTriBasedGeomData, NiBound, NiPoint3, NiColorA, NiPoint2, NiAdditionalGeometryData: CRASHLOGGER_PDB(59818@2026.10.24)
// vertices, id, dirtyFlags, dataFlags, bound, center, radius, vertex, normal, color, texture, unk48, unk4C, unk50, unk54, additionalGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// keepFlags, compressFlags, unk62, unk63, unk64, unk65, hasGeoData, unk67, numTriangles, activeTriangles: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pad6C: GUESS(low)
// NiTriStripsData, NiTriStripsData::numStrips, NiTriStripsData::stripLengths, NiTriStripsData::stripLists: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriStripsData::ReplaceStrips, NiTriStripsData::pad72: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

class NiAdditionalGeometryData;
class NiColorA;
class NiPoint2;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiGeometryData : public NiObject
{
public:
    std::uint16_t             vertices;            // 10
    std::uint16_t             id;                  // 12
    std::uint16_t             dirtyFlags;          // 14
    std::uint16_t             dataFlags;           // 16
    NiBound                   bound;               // 18
    NiPoint3*                 vertex;              // 28
    NiPoint3*                 normal;              // 30
    NiColorA*                 color;               // 38
    NiPoint2*                 texture;             // 40
    std::uint32_t             unk48;               // 48
    std::uint32_t             unk4C;               // 4C
    std::uint32_t             unk50;               // 50
    std::uint32_t             unk54;               // 54
    NiAdditionalGeometryData* additionalGeomData;  // 58
    std::uint8_t              keepFlags;           // 60
    std::uint8_t              compressFlags;       // 61
    std::uint8_t              unk62;               // 62
    std::uint8_t              unk63;               // 63
    std::uint8_t              unk64;               // 64
    std::uint8_t              unk65;               // 65
    bool                      hasGeoData;          // 66
    std::uint8_t              unk67;               // 67
};
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size");

class NiTriBasedGeomData : public NiGeometryData
{
public:
    ~NiTriBasedGeomData() override;

    std::uint16_t numTriangles;     // 68
    std::uint16_t activeTriangles;  // 6A
    std::uint8_t  pad6C[4];         // 6C
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData size");

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    // Takes over new strip arrays; the data leaves its sharing group first, since it no longer matches it.
    void ReplaceStrips(std::uint16_t a_numStrips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);

    std::uint16_t  numStrips;     // 70
    std::uint8_t   pad72[6];      // 72
    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(offsetof(NiTriStripsData, stripLists) == 0x80, "NiTriStripsData::stripLists offset");
static_assert(sizeof(NiTriStripsData) == 0x88, "NiTriStripsData size");
