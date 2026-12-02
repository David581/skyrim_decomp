// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkVertexFormat, hkVertexFormat::hkVertexFormat: CRASHLOGGER_PDB(59818@2026.10.24)
// m_numElements: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkVertexFormat
{
public:
    hkVertexFormat();

    std::uint64_t unk00[32];     // 00, not touched by this function
    std::int32_t  m_numElements; // 100
};
static_assert(offsetof(hkVertexFormat, m_numElements) == 0x100, "hkVertexFormat::m_numElements offset");
