// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations through hkDataWorldNative_c64120.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassMemberAccessor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; connect at 0xab0540, called by the constructor
// NativeMemberLookup, MemberBinding, a_name, owner, name, access, data, descriptor, hkClassMember, a_object: GUESS(low) STANDIN; 0xab1a50 looks up a member by name
// hkDataObjectNative, NativeVariant: declared and labelled in hkDataWorldNative_c64120.h
#pragma once

#include "../../bshavok/hkDataWorldNative_c64120.h"

class hkClassMember;

class hkClassMemberAccessor
{
public:
    hkClassMemberAccessor(const NativeVariant& a_object, const char* a_name);  // callee at 0xab0160

    const void* data;                 // 00
    const hkClassMember* descriptor;  // 08
};

struct MemberBinding
{
    hkDataObjectNative* owner;  // 00
    const char* name;           // 08
};

// Slot three belongs to hkDataObjectNative. The returned pair and member name
// contradict the unrelated void CombatArea prototype in the name database.
class NativeMemberLookup : public hkDataObjectNative
{
public:
    MemberBinding Func4(const char* a_name);
};
