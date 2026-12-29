// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FreeFunction_148b670 (this project, CC0-1.0), whose types are used here with those of the merged FreeFunction_148bd30.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function148c320, from Function148b670 (unmapped/support/FreeFunction_148b670.cpp, this project, CC0-1.0)
// Function148c320, GetSize, Member148c320, Record148c320, name, value, members, a_array, a_record, a_sizer, member, memberCount, nameLength, elements: GUESS(low) STANDIN
// Sizer_148b670, Value_148b670, ScrapArr_148b670: from FreeFunction_148b670.h, labelled there; Node148bd30, Name148bd30: from FreeFunction_148bd30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_148b670.h"
#include "FreeFunction_148bd30.h"

// Returns how many elements an array has.
inline std::uint32_t GetSize(const ScrapArr_148b670& a_array)
{
    return a_array.count.size;
}

// One named value of a record.
struct Member148c320
{
    Name148bd30   name;   // 00
    Value_148b670 value;  // 08
};
static_assert(offsetof(Member148c320, value) == 0x08, "Member148c320::value offset");
static_assert(sizeof(Member148c320) == 0x20, "Member148c320 size");

// The merged Node148bd30 with the named values that follow it. Its length is their number.
struct Record148c320 : Node148bd30
{
    Member148c320 members[1];  // 18
};
static_assert(sizeof(Node148bd30) == 0x18, "Node148bd30 size");
static_assert(sizeof(Record148c320) == 0x38, "Record148c320 size");

std::uint32_t Function148c320(const Record148c320* a_record, Sizer_148b670* a_sizer);  // compared: 0x148c320
