// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClassMember_ab0fc0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkClassMember with the PDB layout, under another name because the merged headers declare hkClassMember without these members
// getArrayMemberSize: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSubType, GetStructClass, hkClass_ab0fc0, GetObjectSize: GUESS(low); named for what the callees read
// MemberTypeSize_ab0fc0, size, alignment, unk04, unk08, unk10, g_memberTypeSizes: GUESS(low)
// kEnum, kStruct, kFlags: GUESS(low); values of the member's type
#pragma once

#include <cstdint>

#include "generated/crashlogger_pdb/types/hkClass.h"
#include "generated/crashlogger_pdb/types/hkClassMember.h"

struct hkClass_ab0fc0 : public hkClass
{
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0
};

struct hkClassMember_ab0fc0 : public hkClassMember
{
    static constexpr std::int32_t kEnum = 0x18;
    static constexpr std::int32_t kStruct = 0x19;
    static constexpr std::int32_t kFlags = 0x1F;

    std::int32_t getArrayMemberSize() const;  // compared: 0xab0fc0

    std::int32_t GetSubType() const;               // callee at 0xab0ad0, the merged unmapped/support/Objab0ad0.h
    const hkClass_ab0fc0* GetStructClass() const;  // callee at 0xab1030
};

// The sizes of one member type; one entry of a table of 0x18-byte records.
struct MemberTypeSize_ab0fc0
{
    std::int16_t  size;       // 00
    std::int16_t  alignment;  // 02
    std::uint32_t unk04;      // 04
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
};
static_assert(sizeof(MemberTypeSize_ab0fc0) == 0x18, "MemberTypeSize_ab0fc0 size");

extern const MemberTypeSize_ab0fc0 g_memberTypeSizes[];  // external: 0x20bdd60
