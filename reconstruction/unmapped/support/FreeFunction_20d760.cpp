// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: the localized half is adapted from the merged 0x20d920, whose inline copy it is; the rest is an original reconstruction from the pinned image listing, using bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x20d760 Function20d760
// CI hash: 0x20d760 ?Function20d760@@YAPEBDPEBIPEAUFile_20d760@@PEAUScrapBuffer_20d760@@I@Z
// Adapted bodies: ResolveString_20d760, from FreeFunction_20d920.cpp.
#include "FreeFunction_20d760.h"

// The memory context that texts are read under.
constexpr std::uint32_t kTextContext_20d760 = 0x64;

// How much of the prefix is compared, and how much of the text it takes up (guess: the rest is not checked).
constexpr std::size_t kPrefixCompared = 4;
constexpr std::size_t kPrefixLength = 13;

// The inline copy of the merged 0x20d920: looks a localized text up by its number and writes it to a_buffer. Number zero
// is the empty text.
inline void ResolveString_20d760(const std::uint32_t& a_id, File_20d760* a_file, ScrapBuffer_20d760* a_buffer, std::uint32_t a_bufSize)
{
    AutoMemContext context(kTextContext_20d760);
    if (a_id == 0u) {
        if (a_bufSize < 1u) {
            ScrapBuffer_20d760 temp(1u, 8u);
            std::swap(temp.data, a_buffer->data);
        }
        a_buffer->data[0] = 0;
    } else {
        FixedString_20d760 fileName(a_file->name58);
        Table_20d760*      table = FindTable_2102a0(&g_tableMgr_20d760, &fileName, g_tableArg_20d760, g_tableFlag_20d760);
        ReadEntry_211980(table, a_id, a_buffer, a_bufSize);
    }
}

// Reads a localized or inline string from a_file into a_buffer and returns the text pointer.
const char* Function20d760(const std::uint32_t* a_id, File_20d760* a_file, ScrapBuffer_20d760* a_buffer, std::uint32_t a_bufSize)
{
    AutoMemContext context(kTextContext_20d760);

    if (a_file->IsLocalized()) {
        ResolveString_20d760(*a_id, a_file, a_buffer, a_bufSize);
        return a_buffer->data;
    }

    const std::uint32_t length = a_file->subrecordSize2A0;
    const std::uint32_t needed = (length > 1u) ? length : 1u;
    if (needed > a_bufSize) {
        ScrapBuffer_20d760 temp(needed, 8u);
        std::swap(temp.data, a_buffer->data);
    }

    char* dst = a_buffer->data;
    if (length != 0u) {
        a_file->ReadData(dst);
    } else {
        dst[0] = 0;
    }

    const char* result = a_buffer->data;
    if (result != nullptr && std::strncmp(result, g_prefix_20d760, kPrefixCompared) == 0) {
        result += kPrefixLength;
    }
    return result;
}
