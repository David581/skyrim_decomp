// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectNative, hasMember, hkClassMemberAccessor, isOk: CRASHLOGGER_PDB(59818@2026.10.24)
// m_object, hkClassAccessor, address: SYMBOLS(fo4-pdb)
// hkBool, hkBool32, value, unk00, unk08, m_member: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A one-byte boolean wrapper class; being a class, it is returned through a caller-provided slot.
struct hkBool
{
    operator bool() const { return value != 0; }

    std::int8_t value;  // 00
};

// A 32-bit boolean.
using hkBool32 = std::int32_t;

// The object view the accessor reads through; only its address is taken here.
class hkClassAccessor
{
public:
    void*         address;  // 00
    std::uint64_t unk08;    // 08
};

class hkClassMemberAccessor
{
public:
    hkClassMemberAccessor(hkClassAccessor& a_object, const char* a_name);
    hkBool isOk() const;

    void*       address;   // 00
    const void* m_member;  // 08
};
static_assert(sizeof(hkClassMemberAccessor) == 0x10, "hkClassMemberAccessor size");

class hkDataObjectNative
{
public:
    hkBool32 hasMember(const char* a_name);

    std::uint64_t   unk00;     // 00
    std::uint64_t   unk08;     // 08
    hkClassAccessor m_object;  // 10
};
static_assert(offsetof(hkDataObjectNative, m_object) == 0x10, "hkDataObjectNative::m_object offset");
