// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// BSFile, BSFile::FileExists, useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, fileName: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00..unk40, unk49, unk4A, unk4C (filler before the named fields): GUESS(low)
// Archive: GUESS(low)
// _access: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _access(const char* _Filename, int _AccessMode);

class Archive
{
};

struct BSFile
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    bool          useAuxBuffer;       // 48
    std::uint8_t  unk49;              // 49
    std::uint16_t unk4A;              // 4A
    std::uint32_t unk4C;              // 4C
    void*         auxBuffer;          // 50
    std::int32_t  auxTrueFilePos;     // 58
    std::uint32_t auxBufferMinIndex;  // 5C
    std::uint32_t auxBufferMaxIndex;  // 60
    char          fileName[260];      // 64

    bool FileExists();
};
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
