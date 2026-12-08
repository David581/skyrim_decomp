// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StreamEntryf913c0, StreamEntryf913c0::dtor_vector, StreamEntryf913c0::unk00, StreamEntryf913c0::unk08, StreamEntryListf913c0, StreamEntryListf913c0::entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A 16-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntryf913c0
{
    ~StreamEntryf913c0() {}

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(StreamEntryf913c0) == 0x10, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryListf913c0
{
    ~StreamEntryListf913c0();

    StreamEntryf913c0* entries;
};
