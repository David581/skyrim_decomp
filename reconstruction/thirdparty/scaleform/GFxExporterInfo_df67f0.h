// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GString_cff530.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// GFxExporterInfo_df67f0, Set, version, prefix, name, format, flags, a_format, a_version, a_name, a_prefix, a_flags: GUESS(low) STANDIN; as GFxExporterInfo in the merged GFxMovieDataDef_d7dbe0.h, which leaves the last member and its argument untyped
// CodecList_df67f0, SetSize, Assign, data, size, capacity, nameText, prefixText, codecs, a_codecs, a_size, a_other: GUESS(low); the merged unmapped/support/Vecdf6770.h compares SetSize for an array of pointers
// GString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_cff530.h"

// A growable list of numbers.
class CodecList_df67f0
{
public:
    void SetSize(std::size_t a_size);  // callee at 0xdf6770

    void Assign(const CodecList_df67f0& a_other)
    {
        SetSize(a_other.size);
        for (std::size_t i = 0; i < size; ++i) {
            data[i] = a_other.data[i];
        }
    }

    std::uint32_t* data;      // 00
    std::size_t    size;      // 08
    std::size_t    capacity;  // 10
};
static_assert(sizeof(CodecList_df67f0) == 0x18, "CodecList_df67f0 size");

// Which program wrote a movie file, and with which settings.
class GFxExporterInfo_df67f0
{
public:
    void Set(std::uint16_t a_format, std::uint32_t a_version, const char* a_name, const char* a_prefix, std::uint32_t a_flags,
        const CodecList_df67f0* a_codecs);  // compared: 0xdf67f0

    std::uint32_t    version;     // 00
    const char*      prefix;      // 08, the text of prefixText
    const char*      name;        // 10, the text of nameText
    std::uint16_t    format;      // 18
    std::uint32_t    flags;       // 1C
    GString          prefixText;  // 20
    GString          nameText;    // 28
    CodecList_df67f0 codecs;      // 30
};
static_assert(sizeof(GFxExporterInfo_df67f0) == 0x48, "GFxExporterInfo_df67f0 size");
