// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODTriShape, NiTriShape: EXE_RTTI
// lodTriangleCounts, lodMode, flags02, unk10A, pad10C, unk130, spPropertyState, spEffectState, spSkinInstance, spModelData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriShapeData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk008: GUESS(low)
#pragma once

#include <cstdint>

class NiProperty;
class NiSkinInstance;
class NiGeometryData;
class NiTriShapeData;

class NiTriShape
{
public:
    explicit NiTriShape(NiTriShapeData* a_data);
    virtual ~NiTriShape();

    std::uint8_t    unk008[0x100];    // 008 NiObjectNET and NiAVObject state this unit does not touch
    std::uint8_t    lodMode;          // 108
    std::uint8_t    flags02;          // 109
    std::uint16_t   unk10A;           // 10A
    std::uint32_t   pad10C;           // 10C
    NiProperty*     spPropertyState;  // 110
    NiProperty*     spEffectState;    // 118
    NiSkinInstance* spSkinInstance;   // 120
    NiGeometryData* spModelData;      // 128
    std::uint64_t   unk130;           // 130
};
static_assert(0x138 == sizeof(NiTriShape), "the PDB layout gives this size");

class BSLODTriShape : public NiTriShape
{
public:
    BSLODTriShape(NiTriShapeData* a_data, const std::uint32_t* a_lodTriangleCounts);
    ~BSLODTriShape() override;

    std::uint32_t lodTriangleCounts[3];  // 138
    std::uint32_t pad144;                // 144
};
static_assert(sizeof(BSLODTriShape) == 0x148, "BSLODTriShape size follows the PDB layout");
