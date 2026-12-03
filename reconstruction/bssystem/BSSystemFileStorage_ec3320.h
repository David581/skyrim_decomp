// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSSystemFileStorage, IsGood: CRASHLOGGER_PDB(59818@2026.10.24)
// attributes, goodForRead: GUESS(low)
// unk00, unk08, unk10, unk18, unk24, unk28, unk2C, unk30, unk31, unk33, unk34: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class BSSystemFileStorage
{
public:
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint32_t attributes;  // 20
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
    std::uint8_t  unk30;       // 30
    std::uint8_t  unk31;       // 31
    bool          goodForRead; // 32
    std::uint8_t  unk33;       // 33
    std::uint32_t unk34;       // 34

    bool IsGood();
};
static_assert(offsetof(BSSystemFileStorage, attributes) == 0x20, "BSSystemFileStorage::attributes offset");
static_assert(offsetof(BSSystemFileStorage, goodForRead) == 0x32, "BSSystemFileStorage::goodForRead offset");
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size differs from the PDB");
