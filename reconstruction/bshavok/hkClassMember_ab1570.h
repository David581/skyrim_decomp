// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClassMember, getClassMemberTypeProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassMemberTypeProperties, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

struct hkClassMemberTypeProperties
{
    std::uint64_t unk00;  // 00: unknown field, named by offset
    std::uint64_t unk08;  // 08: unknown field, named by offset
    std::uint64_t unk10;  // 10: unknown field, named by offset
};
static_assert(sizeof(hkClassMemberTypeProperties) == 0x18, "hkClassMemberTypeProperties size");

class hkClassMember
{
public:
    static hkClassMemberTypeProperties* getClassMemberTypeProperties(std::int32_t a_index);
};
