// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// hkBufferedStreamReader, sub_1409D0600: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStreamReader, m_stream: SYMBOLS(fo4-pdb)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// unk01 to unk08, unk09: GUESS(low); unknown virtual slots named by their index
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamReader
{
public:
    virtual ~hkStreamReader();     // 00
    virtual void unk01();          // 01
    virtual void unk02();          // 02
    virtual void unk03();          // 03
    virtual void unk04();          // 04
    virtual void unk05();          // 05
    virtual void unk06();          // 06
    virtual void unk07();          // 07
    virtual void unk08();          // 08
    virtual void unk09(void* a_buf);  // 09
};

class hkBufferedStreamReader
{
public:
    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    hkStreamReader* m_stream;      // 10

    void* sub_1409D0600(void* a_buf);
};
static_assert(offsetof(hkBufferedStreamReader, m_stream) == 0x10, "hkBufferedStreamReader::m_stream offset");
