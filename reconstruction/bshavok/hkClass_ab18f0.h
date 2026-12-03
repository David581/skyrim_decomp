// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClass, getNumEnums, m_parent, m_numDeclaredEnums: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10, unk14, unk18: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass
{
public:
    std::int32_t getNumEnums() const;

    std::uint64_t unk00;              // 00
    hkClass*      m_parent;           // 08
    std::int32_t  unk10;              // 10
    std::int32_t  unk14;              // 14
    std::uint64_t unk18;              // 18
    std::int32_t  m_numDeclaredEnums; // 20
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "hkClass::m_parent offset");
static_assert(offsetof(hkClass, m_numDeclaredEnums) == 0x20, "hkClass::m_numDeclaredEnums offset");
