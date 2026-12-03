// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// hkSubStreamWriter, sub_140B9A980: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStreamWriter, m_childStream: SYMBOLS(fo4-pdb)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// unk01 to unk06: GUESS(low); unknown virtual slots named by their index
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamWriter
{
public:
    virtual ~hkStreamWriter();        // 00
    virtual void unk01();             // 01
    virtual void unk02();             // 02
    virtual void unk03();             // 03
    virtual void unk04();             // 04
    virtual void unk05();             // 05
    virtual void unk06(void* a_buf);  // 06
};

class hkSubStreamWriter
{
public:
    std::uint64_t unk00;            // 00
    std::uint64_t unk08;            // 08
    hkStreamWriter* m_childStream;  // 10

    void* sub_140B9A980(void* a_buf);
};
static_assert(offsetof(hkSubStreamWriter, m_childStream) == 0x10, "hkSubStreamWriter::m_childStream offset");
