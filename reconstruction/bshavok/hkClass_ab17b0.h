// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClass, getNumInterfaces, m_parent, m_numImplementedInterfaces: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass
{
public:
    std::int32_t getNumInterfaces() const;

    std::uint64_t unk00;                    // 00
    hkClass*      m_parent;                 // 08
    std::int32_t  unk10;                    // 10
    std::int32_t  m_numImplementedInterfaces; // 14
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "hkClass::m_parent offset");
static_assert(offsetof(hkClass, m_numImplementedInterfaces) == 0x14, "hkClass::m_numImplementedInterfaces offset");
