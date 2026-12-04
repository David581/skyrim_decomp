// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape, BSTriShape: EXE_RTTI
// BSSubIndexTriShape::segmentData, BSSubIndexTriShape::numSegments, BSSubIndexTriShape::unkSegCount, BSSubIndexTriShape::unk170, BSSubIndexTriShape::nonSegmented: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometryType, BSGeometryType::kSubIndexTriShape, BSTriShape::unk00, BSTriShape::unk151, BSSubIndexTriShape::unk172, SegmentData: GUESS(low)
#pragma once

#include <cstdint>

struct SegmentData;

// The geometry type byte the constructor stores; the other types are left out.
enum class BSGeometryType : std::uint8_t
{
    kSubIndexTriShape = 8
};

class BSTriShape
{
public:
    BSTriShape();
    virtual ~BSTriShape();

    std::uint8_t   unk08[0x148];  // 08
    BSGeometryType type;          // 150
    std::uint8_t   unk151[0xF];   // 151
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSSubIndexTriShape : public BSTriShape
{
public:
    BSSubIndexTriShape();  // compared: 0xff69f0
    ~BSSubIndexTriShape() override;

    SegmentData*  segmentData;   // 160
    // at 168
    std::uint32_t numSegments;
    // at 16C
    std::uint32_t unkSegCount;
    bool          unk170;        // 170
    bool          nonSegmented;  // 171
    std::uint8_t  unk172[6];     // 172
};
static_assert(0x178 == sizeof(BSSubIndexTriShape), "sub index shape is 0x178 bytes");
