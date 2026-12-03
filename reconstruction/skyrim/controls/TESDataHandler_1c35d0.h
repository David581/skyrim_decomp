// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESDataHandler, GetCompiledFile: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile: CRASHLOGGER_PDB(59818@2026.10.24)
// compiledFiles, compiledFileCount, unk0000, unk0D78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESDataHandler
{
public:
    std::uint8_t unk0000[0xD70];      // offset 0x0, unknown leading bytes
    TESFile**    compiledFiles;       // offset 0xD70
    std::uint8_t unk0D78[0x8];        // offset 0xD78, unknown
    std::uint32_t compiledFileCount;  // offset 0xD80

    // Returns the entry at a_index, or null when a_index is not below the count.
    TESFile* GetCompiledFile(std::uint32_t a_index);
};
static_assert(offsetof(TESDataHandler, compiledFiles) == 0xD70, "compiledFiles offset");
static_assert(offsetof(TESDataHandler, compiledFileCount) == 0xD80, "compiledFileCount offset");
