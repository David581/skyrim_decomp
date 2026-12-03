// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiInitOptions, NiInitOptions::~NiInitOptions: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAllocator, m_pkAllocator, m_bAllocatedInternally: SYMBOLS(fo4-pdb)
// unk09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAllocator
{
public:
    virtual ~NiAllocator();
};

class NiInitOptions
{
public:
    ~NiInitOptions() noexcept;

    NiAllocator* m_pkAllocator;          // 00
    bool         m_bAllocatedInternally; // 08
    std::uint8_t unk09[7];               // 09
};
static_assert(offsetof(NiInitOptions, m_pkAllocator) == 0x00, "NiInitOptions::m_pkAllocator offset");
static_assert(offsetof(NiInitOptions, m_bAllocatedInternally) == 0x08, "NiInitOptions::m_bAllocatedInternally offset");
