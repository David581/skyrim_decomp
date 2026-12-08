// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StreamEntryf8f280, StreamEntryf8f280::dtor_vector, StreamEntryf8f280::unk00, StreamEntryListf8f280, StreamEntryListf8f280::entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A 64-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntryf8f280
{
    ~StreamEntryf8f280() {}

    std::uint64_t unk00[0x8];
};
static_assert(sizeof(StreamEntryf8f280) == 0x40, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryListf8f280
{
    ~StreamEntryListf8f280();

    StreamEntryf8f280* entries;
};
