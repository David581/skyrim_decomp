// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, Fallout 4 symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict_c60160: EXE_RTTI; hkDataObjectDict, the address suffix is added here
// hkDataObjectDict_c60160::sub_140B840C0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataValue_c60160, Slot00, GetType, referenceCount, unk08, kArrayOf, a_name, a_array: GUESS(low)
// hkDataObjectDict, FindResult, FindMember, memberData, index, value: from bshavok/hkDataObjectDict_c5f680.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectDict_c5f680.h"

// A counted value that a member of an object can hold.
class hkDataValue_c60160
{
public:
    virtual void          Slot00();
    virtual std::uint32_t GetType();  // 01

    std::uint32_t unk08;           // 08
    std::int32_t  referenceCount;  // 0C
};
static_assert(offsetof(hkDataValue_c60160, referenceCount) == 0xC, "count offset");

// The merged view of hkDataObjectDict has only the functions that read a member.
class hkDataObjectDict_c60160 : public hkDataObjectDict
{
public:
    // Added to the kind of the elements, it gives the kind of an array member; the number is from the image.
    static constexpr std::uint32_t kArrayOf = 0x10;

    void sub_140B840C0(const void* a_name, hkDataValue_c60160* a_array);  // compared: 0xc60160, slot 22 of the table
};
