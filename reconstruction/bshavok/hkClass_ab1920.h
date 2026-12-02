// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClass, hkClassEnum, m_declaredEnums: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass::getDeclaredEnum: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index, unk00, unk08, unk10, unk14, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassEnum
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(hkClassEnum) == 0x28, "hkClassEnum size");

class hkClass
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint32_t unk10;                // 10
    std::uint32_t unk14;                // 14
    hkClassEnum*  m_declaredEnums;      // 18

    hkClassEnum* getDeclaredEnum(std::int32_t a_index);
};
static_assert(offsetof(hkClass, m_declaredEnums) == 0x18, "hkClass::m_declaredEnums offset");
