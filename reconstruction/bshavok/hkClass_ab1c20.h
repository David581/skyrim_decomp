// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; resembles merged 0xab1ba0 (bshavok/hkClass_ab1940.cpp), which returns the member instead of its index.
// SPDX-License-Identifier: CC0-1.0
// hkClass_ab1c20: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkClass with the PDB layout, under another name because the merged headers declare hkClass without these functions
// getDeclaredMember, strCmp: CRASHLOGGER_PDB(59818@2026.10.24)
// GetDeclaredMemberIndexByName, GetDeclaredMemberCount, a_name, a_index, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

#include "generated/crashlogger_pdb/types/hkClass.h"
#include "generated/crashlogger_pdb/types/hkClassMember.h"

namespace hkString
{
    int strCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0
}

struct hkClass_ab1c20 : public hkClass
{
    std::int32_t GetDeclaredMemberIndexByName(const char* a_name) const;  // compared: 0xab1c20

    std::int32_t GetDeclaredMemberCount() const;                       // callee at 0xab1ca0
    const hkClassMember& getDeclaredMember(std::int32_t a_index) const;  // callee at 0xab1b80, the merged bshavok/hkClass_ab1b80.h
};
