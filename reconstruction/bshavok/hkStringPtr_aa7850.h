// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// hkStringPtr, getLength: CRASHLOGGER_PDB(59818@2026.10.24)
// m_stringAndFlag: SYMBOLS(fo4-pdb)
// GetStringLength: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    std::int64_t getLength() const;                               // 00
    static std::int64_t GetStringLength(const char* a_str);

    char* m_stringAndFlag;  // 00
};
static_assert(offsetof(hkStringPtr, m_stringAndFlag) == 0x00, "hkStringPtr::m_stringAndFlag offset");
static_assert(sizeof(hkStringPtr) == 0x08, "hkStringPtr size");
