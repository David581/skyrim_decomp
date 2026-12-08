// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: EXE_RTTI
// BSStringPool::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::AssignPooled, text, BSStringPool, PooledEntryeb13a0, PooledEntryeb13a0::header, PooledEntryeb13a0::Chars, FindPooledTexteb2950, InsertPooledTexteb2bb0: GUESS(low)
#pragma once

#include <cstdint>

// A pool entry: a 0x18 byte header followed by the characters.
struct PooledEntryeb13a0
{
    const char* Chars() const { return reinterpret_cast<const char*>(this + 1); }

    std::uint64_t header[0x3];
};
static_assert(sizeof(PooledEntryeb13a0) == 0x18, "entry header is three words");

// Hashes the text and looks for its bucket; returns a count the caller passes on to the insert
// (guessed to be the text length).
std::uint32_t FindPooledTexteb2950(std::uint32_t* hashOut, void** bucketOut, std::uint64_t* foundOut, const char* chars, std::uint64_t flags);
// Creates or takes the entry for the hashed text.
void InsertPooledTexteb2bb0(PooledEntryeb13a0** entryOut, void* bucket, std::uint32_t hash, std::uint32_t length);

struct BSStringPool
{
    static void Release(const char** chars);
};

class BSFixedString
{
public:
    std::uint64_t AssignPooled(const char* chars, std::uint64_t flags);

    const char* text;
};
static_assert(sizeof(BSFixedString) == 8, "one text pointer");
