// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PathingStreamLoadGame, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// apLoadGameBuffer: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void ReadBSFixedString();  // no arguments beyond the buffer pointer
};

class PathingStreamLoadGame
{
public:
    bool dtor();

    std::uint64_t unk00;                 // 00
    BGSLoadGameBuffer* apLoadGameBuffer; // 08
};
static_assert(offsetof(PathingStreamLoadGame, apLoadGameBuffer) == 0x08, "apLoadGameBuffer offset");
