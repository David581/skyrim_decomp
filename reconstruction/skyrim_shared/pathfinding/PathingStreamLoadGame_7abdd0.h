// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; community header).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the FO4 layout hint.
// PathingStreamLoadGame, DoReadNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// apLoadGameBuffer: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
// BGSLoadGameBuffer, ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSLoadGameBuffer.h"

class PathingStreamLoadGame
{
public:
    bool DoReadNumericID(std::uint32_t& a_formID, bool* a_out);

    std::uint64_t      unk00;             // 00
    BGSLoadGameBuffer* apLoadGameBuffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, apLoadGameBuffer) == 0x08, "apLoadGameBuffer offset");
