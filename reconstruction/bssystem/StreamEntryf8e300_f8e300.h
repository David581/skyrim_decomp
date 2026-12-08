// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StreamEntryf8e300, StreamEntryf8e300::dtor_vector, StreamEntryf8e300::unk00, StreamEntryf8e300::unk08, StreamEntryListf8e300, StreamEntryListf8e300::entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A 16-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntryf8e300
{
    ~StreamEntryf8e300() {}

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(StreamEntryf8e300) == 0x10, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryListf8e300
{
    ~StreamEntryListf8e300();

    StreamEntryf8e300* entries;
};
