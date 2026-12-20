// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkClass, m_parent, m_numImplementedInterfaces: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass::hasVtable: CRASHLOGGER_PDB(59818@2026.10.24)
// getParent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass
{
public:
    hkClass* getParent() const;
    bool* hasVtable(bool* a_result) const;

    std::uint64_t unk00;                    // 00
    hkClass*      m_parent;                 // 08
    std::int32_t  unk10;                    // 10
    std::int32_t  m_numImplementedInterfaces; // 14
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "hkClass::m_parent offset");
static_assert(offsetof(hkClass, m_numImplementedInterfaces) == 0x14, "hkClass::m_numImplementedInterfaces offset");
