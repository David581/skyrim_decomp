// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class name is a type name of the CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// MovementArbiter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a type name of that database, its link to this function is a guess
// MovementArbiter::Function1220970, NameMap1220970, NameMap1220970::Insert, NameMap1220970::ReplaceValue, NameTable1220970, NameTable1220970::unk00, NameTable1220970::names, GetNameTable1220d00, a_key, a_value, a_name, a_replace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;

// Names by a one-byte key.
class NameMap1220970
{
public:
    // Selects that the name of a known key is replaced.
    struct ReplaceValue
    {
    };

    bool Insert(const std::uint8_t& a_key, const BSFixedString& a_name, const ReplaceValue& a_replace);  // compared callee: 0x1220a50
};

// The object that holds the names.
struct NameTable1220970
{
    std::uint64_t  unk00;  // 00
    NameMap1220970 names;  // 08
};
static_assert(offsetof(NameTable1220970, names) == 0x8, "NameTable1220970::names offset");

// Returns the one name table; it is built on the first call.
NameTable1220970* GetNameTable1220d00();  // compared callee: 0x1220d00

class MovementArbiter
{
public:
    // The value is the pooled name; the merged registrations pass it as a plain pointer.
    static void Function1220970(std::uint8_t a_key, void* a_value);
};
