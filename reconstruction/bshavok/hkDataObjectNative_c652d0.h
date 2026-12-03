// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectNative, hkDataObjectNative::sub_140B89230: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataObjectNative::unk00, unk08, unk10: GUESS(low)
// hkDataObjectNativeScope, hkDataObjectNativeScope::unk00Obj, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/leaves/Unkab01f0_ab01f0.h"

// Local 0x10-byte object built from a pointer to a field of the owner and one value.
class hkDataObjectNativeScope
{
public:
    hkDataObjectNativeScope(std::uint64_t* a_owner, std::uint64_t a_value);

    Unkab01f0     unk00Obj;  // 00
    std::uint64_t unk08;     // 08
};
static_assert(sizeof(hkDataObjectNativeScope) == 0x10, "hkDataObjectNativeScope size");

class hkDataObjectNative
{
public:
    void sub_140B89230(std::uint64_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(hkDataObjectNative, unk10) == 0x10, "hkDataObjectNative::unk10 offset");
