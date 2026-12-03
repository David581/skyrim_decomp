// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the FO4 layout.
// hkSubStreamWriter, tell: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStreamWriter, m_childStream, m_startOffset: SYMBOLS(fo4-pdb)
// VirtualSlot00, VirtualSlot08, VirtualSlot10, VirtualSlot18, VirtualSlot20, VirtualSlot28, VirtualSlot30, VirtualSlot38, GetPosition: GUESS(low)
// unk00, unk08, unk1c: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamWriter
{
public:
    virtual void VirtualSlot00() = 0;  // 00
    virtual void VirtualSlot08() = 0;  // 08
    virtual void VirtualSlot10() = 0;  // 10
    virtual void VirtualSlot18() = 0;  // 18
    virtual void VirtualSlot20() = 0;  // 20
    virtual void VirtualSlot28() = 0;  // 28
    virtual void VirtualSlot30() = 0;  // 30
    virtual void VirtualSlot38() = 0;  // 38
    virtual std::uint32_t GetPosition() = 0;  // 40
};

class hkSubStreamWriter
{
public:
    std::uint32_t tell();

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    hkStreamWriter* m_childStream;   // 10
    std::int32_t m_startOffset;      // 18
    std::uint32_t unk1c;             // 1c
};
static_assert(offsetof(hkSubStreamWriter, m_childStream) == 0x10, "hkSubStreamWriter::m_childStream offset");
static_assert(offsetof(hkSubStreamWriter, m_startOffset) == 0x18, "hkSubStreamWriter::m_startOffset offset");
static_assert(sizeof(hkSubStreamWriter) == 0x20, "hkSubStreamWriter size");
