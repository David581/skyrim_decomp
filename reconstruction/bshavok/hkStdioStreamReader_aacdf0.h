// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and sibling symbol-file names labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkStdioStreamReader: CRASHLOGGER_PDB(59818@2026.10.24)
// m_handle: SYMBOLS(fo4-pdb)
// ReferencedObject_aacdf0, StreamReader_aacdf0, sizeAndReferences, unk10, isOk, g_readMode_aacdf0, a_name: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

#include "bshavok/hkBool.h"

class ReferencedObject_aacdf0
{
public:
    // The size tag and the reference count of a Havok object, as one word:
    // no recorded size, one reference.
    ReferencedObject_aacdf0() : sizeAndReferences(0x1FFFF) {}
    virtual ~ReferencedObject_aacdf0();  // 00

    std::uint32_t sizeAndReferences;  // 08
};

class StreamReader_aacdf0 : public ReferencedObject_aacdf0
{
public:
    StreamReader_aacdf0() : unk10(-1) {}

    std::int32_t unk10;  // 10
};

extern const char g_readMode_aacdf0[];

// A stream that reads a file of the C runtime.
class hkStdioStreamReader : public StreamReader_aacdf0
{
public:
    explicit hkStdioStreamReader(const char* a_name);
    ~hkStdioStreamReader() override;  // 00, compared in the merged hkStdioStreamReader_aace50; the later slots are not declared here

    std::FILE* m_handle;  // 18
    hkBool     isOk;      // 20
};
static_assert(offsetof(hkStdioStreamReader, m_handle) == 0x18, "hkStdioStreamReader::m_handle offset");
static_assert(offsetof(hkStdioStreamReader, isOk) == 0x20, "hkStdioStreamReader::isOk offset");
