// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkOffsetOnlyStreamWriter, hkOffsetOnlyStreamWriter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~hkOffsetOnlyStreamWriter: GUESS(low)
// unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkOffsetOnlyStreamWriter
{
public:
    hkOffsetOnlyStreamWriter();
    virtual ~hkOffsetOnlyStreamWriter();  // 00

    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(hkOffsetOnlyStreamWriter, unk08) == 0x08, "hkOffsetOnlyStreamWriter::unk08 offset");
static_assert(offsetof(hkOffsetOnlyStreamWriter, unk10) == 0x10, "hkOffsetOnlyStreamWriter::unk10 offset");
