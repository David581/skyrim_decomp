// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkBinaryTagfileReader, hkBinaryTagfileReader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~hkBinaryTagfileReader: GUESS(low)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkBinaryTagfileReader
{
public:
    hkBinaryTagfileReader();          // 00
    virtual ~hkBinaryTagfileReader(); // 00

    std::uint32_t unk08; // 08
};
static_assert(offsetof(hkBinaryTagfileReader, unk08) == 0x08, "hkBinaryTagfileReader::unk08 offset");
