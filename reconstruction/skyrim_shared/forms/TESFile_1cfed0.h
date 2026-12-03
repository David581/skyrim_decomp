// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESFile, TESFile::SetBufferSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_unk2077FE8, flag29, bufferSize, unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk2A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Global byte tested by SetBufferSize; its meaning is unknown.
extern std::uint8_t g_unk2077FE8;

// The owner is the file's class, TESFile, as the CrashLogger name gives it.
class TESFile
{
public:
    void SetBufferSize();

    std::uint64_t unk00;        // 00 unknown
    std::uint64_t unk08;        // 08 unknown
    std::uint64_t unk10;        // 10 unknown
    std::uint64_t unk18;        // 18 unknown
    std::uint32_t unk20;        // 20 unknown
    std::uint32_t unk24;        // 24 unknown
    std::uint8_t  unk28;        // 28 unknown
    std::uint8_t  flag29;       // 29 flag tested by SetBufferSize
    std::uint8_t  unk2A[0x23E]; // 2A unknown, up to 268
    std::uint32_t bufferSize;   // 268 buffer size set by SetBufferSize
};
static_assert(offsetof(TESFile, flag29) == 0x29, "TESFile::flag29 offset");
static_assert(offsetof(TESFile, bufferSize) == 0x268, "TESFile::bufferSize offset");
