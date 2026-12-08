// Source exposure: mixed (CrashLogger PDB names; a Fallout 4 symbol file member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODMultiIndexTriShape: EXE_RTTI
// BSLODMultiIndexTriShape::GetTriangleCountForLOD: CRASHLOGGER_PDB(59818@2026.10.24)
// uiNumPrimitivesA: SYMBOLS(fo4-pdb)
// unk00, unk1F0, lodLevel, segment, kSingleLevelFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLODMultiIndexTriShape
{
public:
    // Set on a level to ask for that level's own count instead of the total of the levels below it.
    static constexpr std::uint32_t kSingleLevelFlag = 0x80;

    std::uint32_t GetTriangleCountForLOD(std::uint32_t lodLevel, std::uint32_t segment);

    std::uint8_t unk00[0x1D8];
    // 1D8: triangle counts per level, two segments each
    std::uint32_t uiNumPrimitivesA[0x3][0x2];
    std::uint8_t unk1F0[0x8];
};
static_assert(0x1D8 == offsetof(BSLODMultiIndexTriShape, uiNumPrimitivesA), "per-level triangle counts");
