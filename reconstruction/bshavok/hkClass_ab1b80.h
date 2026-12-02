// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClass, hkClassMember, m_declaredMembers, getDeclaredMember: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index, unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassMember
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

class hkClass
{
public:
    std::uint64_t unk00;                 // 00
    std::uint64_t unk08;                 // 08
    std::uint64_t unk10;                 // 10
    std::uint64_t unk18;                 // 18
    std::uint64_t unk20;                 // 20
    hkClassMember* m_declaredMembers;    // 28

    hkClassMember* getDeclaredMember(std::int32_t a_index);
};
static_assert(offsetof(hkClass, m_declaredMembers) == 0x28, "hkClass::m_declaredMembers offset");
