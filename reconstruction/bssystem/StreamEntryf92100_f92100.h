// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StreamEntryf92100, StreamEntryf92100::dtor_vector, StreamEntryf92100::unk00, StreamEntryListf92100, StreamEntryListf92100::entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// An 8-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntryf92100
{
    ~StreamEntryf92100() {}

    std::uint64_t unk00;
};
static_assert(sizeof(StreamEntryf92100) == 0x8, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryListf92100
{
    ~StreamEntryListf92100();

    StreamEntryf92100* entries;
};
