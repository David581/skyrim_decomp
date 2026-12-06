// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringBuffer, StringBuffer::Resize: CRASHLOGGER_PDB(59818@2026.10.24)
// StringBuffer::Functioncfd660, StringBuffer::data, StringBuffer::unk08, TaggedString660, TaggedString660::tagged, TaggedString660::GetBlock, StringBlock660, StringBlock660::length, StringBlock660::flag, StringBlock660::refCount, StringBlock660::text, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringBlock660
{
    std::uint64_t length : 63;
    std::uint64_t flag : 1;
    std::uint32_t refCount;
    char          text[1];
};
static_assert(offsetof(StringBlock660, text) == 0xC, "text position");

struct TaggedString660
{
    const StringBlock660* GetBlock() const { return reinterpret_cast<const StringBlock660*>(tagged & ~static_cast<std::uintptr_t>(3)); }

    std::uintptr_t tagged;
};

class StringBuffer
{
public:
    void Resize(std::size_t a_newSize);

    // Replaces the buffer contents with a copy of the other string's text.
    void Functioncfd660(const TaggedString660& a_other);

    char*        data;
    std::uint8_t unk08[0x28];
};
