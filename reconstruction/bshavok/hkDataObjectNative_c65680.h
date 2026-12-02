// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectNative, getMemberName: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass, getMember: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassMember, name: GUESS(low)
// klass, unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassMember
{
    const char* name;  // 00
};

class hkClass
{
public:
    hkClassMember* getMember();
};

class hkDataObjectNative
{
public:
    const char* getMemberName();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    hkClass*      klass;  // 18
};
static_assert(offsetof(hkDataObjectNative, klass) == 0x18, "hkDataObjectNative::klass offset");
