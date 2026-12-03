// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MasterFilePathingStreamGetSize, DoWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// iSize: SYMBOLS(fo4-pdb)
// unk00, unk0C, unk10, unk18: GUESS(low); unknown fields named by their offsets
// a_obj, Functioneb1380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeb1380.h"

class MasterFilePathingStreamGetSize
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t iSize;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18

    bool DoWrite(Unlockeb1380* a_obj);
};
static_assert(offsetof(MasterFilePathingStreamGetSize, iSize) == 0x08, "iSize offset");
static_assert(sizeof(MasterFilePathingStreamGetSize) == 0x20, "MasterFilePathingStreamGetSize size");
