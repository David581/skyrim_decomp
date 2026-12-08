// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMeshLODTriShape, BSTriShape: EXE_RTTI
// BSMeshLODTriShape::GetTriangleCountForLOD, lodTriangleCounts: CRASHLOGGER_PDB(59818@2026.10.24)
// kSingleLevelFlag, level, triShapeBody, unk16C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape
{
public:
    virtual ~BSTriShape();

    std::uint8_t triShapeBody[0x158];
};
static_assert(0x160 == sizeof(BSTriShape), "tri shape base size");

class BSMeshLODTriShape : public BSTriShape
{
public:
    // A level with this bit set asks for that level's own count rather than the running total.
    static constexpr std::uint32_t kSingleLevelFlag = 0x80;

    // The signature follows the compared function, not the CrashLogger prototype (a guess).
    std::uint32_t GetTriangleCountForLOD(std::uint32_t level, std::uint32_t) const;

    // 160
    std::uint32_t lodTriangleCounts[0x3];
    std::uint32_t unk16C;
};
static_assert(0x170 == sizeof(BSMeshLODTriShape), "mesh LOD tri shape size");
