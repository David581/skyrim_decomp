// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectNative_c65260, hkDataObjectNative_c65260::sub_140B891C0: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkDataObjectNative there
// hkClassMember_c65260, hkClassMember_c65260::Type and its enumerators, hkClassMember_c65260::m_type, hkClassMember_c65260::m_eSubtype: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the offsets are this image's
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkClassMember.h:16 (the type numbers and the two type fields)
// hkClassMemberAccessor_c65260, Functionab01d0, Functionab0220, Functionab0240, GetType, GetSubtype, hkClassMember_c65260::unk00, a_name, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectNative_c65940.h"

// The description of one class member. The merged hkClassMember views have no fields.
class hkClassMember_c65260
{
public:
    enum Type
    {
        TYPE_BOOL = 1,
        TYPE_CHAR = 2,
        TYPE_INT8 = 3,
        TYPE_UINT8 = 4,
        TYPE_INT16 = 5,
        TYPE_UINT16 = 6,
        TYPE_INT32 = 7,
        TYPE_UINT32 = 8,
        TYPE_INT64 = 9,
        TYPE_UINT64 = 10,
        TYPE_REAL = 11,
        TYPE_ENUM = 24,
        TYPE_CSTRING = 29,
        TYPE_ULONG = 30,
        TYPE_FLAGS = 31,
        TYPE_HALF = 32,
        TYPE_STRINGPTR = 33,
    };

    // Both types are kept in one byte.
    Type GetType() const { return static_cast<Type>(m_type); }
    Type GetSubtype() const { return static_cast<Type>(m_eSubtype); }

    std::uint8_t unk00[0x18];  // 00
    std::uint8_t m_type;       // 18
    std::uint8_t m_eSubtype;   // 19
};
static_assert(offsetof(hkClassMember_c65260, m_type) == 0x18, "the type byte the getters switch on");

// The merged accessor lacks its getters. The merged units of these callees show them on stand-ins of their own,
// so they are declared here on the accessor, named after their addresses.
class hkClassMemberAccessor_c65260 : public hkClassMemberAccessor
{
public:
    using hkClassMemberAccessor::hkClassMemberAccessor;

    const hkClassMember_c65260& Functionab01d0() const;  // callee at 0xab01d0, returns the member
    char**          Functionab0220(std::int32_t a_index);  // callee at 0xab0220, returns a plain string
    std::uintptr_t* Functionab0240(std::int32_t a_index);  // callee at 0xab0240, returns a string pointer with a flag in bit 0
};

// The merged hkDataObjectNative lacks this getter.
class hkDataObjectNative_c65260 : public hkDataObjectNative
{
public:
    const char* sub_140B891C0(const char* a_name);  // compared: 0xc65260
};
