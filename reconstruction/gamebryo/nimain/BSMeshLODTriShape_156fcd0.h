// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMeshLODTriShape, BSTriShape: EXE_RTTI
// BSMeshLODTriShape::GetStartIndexForCurrentLOD, lodTriangleCounts, lodMode: CRASHLOGGER_PDB(59818@2026.10.24)
// kLODModeActive, unk*: GUESS(low)
// BSTriShape size: CRASHLOGGER_PDB(59818@2026.10.24); 0x160 bytes, as in the generated layout
// BSMeshLODTriShape size: CRASHLOGGER_PDB(59818@2026.10.24); 0x170 bytes, as in the generated layout
#pragma once

#include <cstdint>

class BSTriShape
{
public:
    virtual ~BSTriShape();

    // 008
    std::uint8_t unk008[0x100];
    // 108
    std::uint8_t lodMode;
    // 109
    std::uint8_t unk109[0x57];
};
static_assert(sizeof(BSTriShape) == 0x160, "tri shape size per the CrashLogger layout");

class BSMeshLODTriShape : public BSTriShape
{
public:
    // The high bit of lodMode marks a selected level; the low bits give that level.
    static constexpr std::uint32_t kLODModeActive = 0x80;

    // Index of the first index-buffer entry of the selected level: three per triangle of every lower level.
    std::uint32_t GetStartIndexForCurrentLOD();  // compared: 0x156fcd0

    // 160
    std::uint32_t lodTriangleCounts[0x3];
    // 16C
    std::uint32_t unk16C;
};
static_assert(sizeof(BSMeshLODTriShape) == 0x170, "LOD tri shape size per the CrashLogger layout");
