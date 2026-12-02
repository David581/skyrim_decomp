// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file names).
// Code origin: original, from the pinned image listing; names also from the PDB files.
// hkSubStreamWriter, sub_140B9A960: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStreamWriter, m_childStream, m_startOffset: SYMBOLS(fo4-pdb)
// hkStreamWriter, Unk00..Unk07: GUESS(low)
// unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamWriter
{
public:
    virtual void Unk00();                            // 00
    virtual void Unk01();                            // 01
    virtual void Unk02();                            // 02
    virtual void Unk03();                            // 03
    virtual void Unk04();                            // 04
    virtual void Unk05();                            // 05
    virtual void Unk06();                            // 06
    virtual void Unk07(std::int32_t a_offset);       // 07
};

class hkSubStreamWriter
{
public:
    void sub_140B9A960(std::int32_t a_offset, std::int32_t a_flag);

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    hkStreamWriter* m_childStream;   // 10
    std::int32_t m_startOffset;      // 18
};
static_assert(offsetof(hkSubStreamWriter, m_childStream) == 0x10, "m_childStream offset");
static_assert(offsetof(hkSubStreamWriter, m_startOffset) == 0x18, "m_startOffset offset");
