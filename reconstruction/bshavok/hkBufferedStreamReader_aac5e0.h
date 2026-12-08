// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// hkBufferedStreamReader, tell: CRASHLOGGER_PDB(59818@2026.10.24)
// m_stream: SYMBOLS(fo4-pdb)
// hkStreamReaderInterface, unk00, unk01 to unk0b, unk08, unk18, unk20, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the stream type named by the Fallout 4 layout hint; only the slots up to the one the function calls are named.
class hkStreamReaderInterface
{
public:
    virtual ~hkStreamReaderInterface() = default;  // 00
    virtual void unk01() = 0;                       // 01
    virtual void unk02() = 0;                       // 02
    virtual void unk03() = 0;                       // 03
    virtual void unk04() = 0;                       // 04
    virtual void unk05() = 0;                       // 05
    virtual void unk06() = 0;                       // 06
    virtual void unk07() = 0;                       // 07
    virtual void unk08() = 0;                       // 08
    virtual void unk09() = 0;                       // 09
    virtual void unk0a() = 0;                       // 0a
    virtual std::int32_t unk0b() = 0;               // 0b
};

class hkBufferedStreamReader
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    hkStreamReaderInterface* m_stream;  // 10
    std::uint64_t unk18;                // 18
    std::int32_t unk20;                 // 20
    std::int32_t unk24;                 // 24

    std::int32_t tell();
};
static_assert(offsetof(hkBufferedStreamReader, m_stream) == 0x10, "hkBufferedStreamReader::m_stream offset");
static_assert(offsetof(hkBufferedStreamReader, unk20) == 0x20, "hkBufferedStreamReader::unk20 offset");
static_assert(offsetof(hkBufferedStreamReader, unk24) == 0x24, "hkBufferedStreamReader::unk24 offset");
