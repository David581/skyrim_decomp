// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectNative, hkDataObjectNative::isValid: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass, hkClass::getNumMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, m_class: GUESS(low); unknown fields named by offset, m_class is the receiver of getNumMembers
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass
{
public:
    std::int32_t getNumMembers();  // declared only
};

class hkDataObjectNative
{
public:
    std::uint32_t isValid(std::int32_t a_index);

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    hkClass*      m_class; // 18
};
static_assert(offsetof(hkDataObjectNative, m_class) == 0x18, "hkDataObjectNative::m_class offset");
