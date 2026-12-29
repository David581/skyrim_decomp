// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StreamReader_e5ef10, ReadU32, ReadU64: from FreeFunction_e5ef10.h, labelled there
// Vece5f8c0, Entrye5f8c0, SetSize: from Vece5f8c0.h, labelled there
// NumberTable_e5f350, unk00, field10, field14, field18, entries, LoadEntry_e5f350, LoadTable_e5f350, a_table, a_stream, a_entries, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e5ef10.h"
#include "Vece5f8c0.h"

// Three numbers and a list of entries that a stream holds one after the other.
struct NumberTable_e5f350
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t field10;   // 10
    std::uint32_t field14;   // 14
    std::uint32_t field18;   // 18
    Vece5f8c0     entries;   // 20
};
static_assert(offsetof(NumberTable_e5f350, entries) == 0x20, "entries offset");

// Reads one entry of the list.
inline void LoadEntry_e5f350(StreamReader_e5ef10* a_stream, Vece5f8c0& a_entries, std::size_t a_index)
{
    a_entries.data[a_index].number = a_stream->ReadU32();
    a_entries.data[a_index].value = a_stream->ReadU64();
}

void LoadTable_e5f350(NumberTable_e5f350* a_table, StreamReader_e5ef10* a_stream);  // compared: 0xe5f350
