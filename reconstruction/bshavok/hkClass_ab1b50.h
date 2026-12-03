// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClass, getNumMembers, m_parent, m_numDeclaredMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10, unk18, unk20, unk28: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass
{
public:
    std::int32_t getNumMembers() const;

    std::uint64_t unk00;                // 00
    hkClass*      m_parent;             // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
    std::int32_t  m_numDeclaredMembers; // 30
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "hkClass::m_parent offset");
static_assert(offsetof(hkClass, m_numDeclaredMembers) == 0x30, "hkClass::m_numDeclaredMembers offset");
