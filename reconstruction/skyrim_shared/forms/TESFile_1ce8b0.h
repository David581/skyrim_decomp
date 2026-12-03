// Source exposure: mixed (pinned image listing; CrashLogger PDB name; Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and Fallout 4 symbol names.
// TESFile, TESFile::GetLastParent: CRASHLOGGER_PDB(59818@2026.10.24)
// pThreadSafeParent: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    std::uint64_t unk00;             // 00  unknown fields named by their offsets
    TESFile*      pThreadSafeParent; // 08

    TESFile* GetLastParent();
};
static_assert(offsetof(TESFile, pThreadSafeParent) == 0x08, "TESFile::pThreadSafeParent offset");
