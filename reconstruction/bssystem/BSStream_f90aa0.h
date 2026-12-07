// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSStream: EXE_RTTI
// BSStream::Functionf90aa0, BSStreamEntryf90aa0, unk00: GUESS(low)
#pragma once

// An eight byte element with an out-of-line destructor; the arrays are allocated with new[].
struct BSStreamEntryf90aa0
{
    ~BSStreamEntryf90aa0();

    void* unk00;
};
static_assert(sizeof(BSStreamEntryf90aa0) == 0x8, "one entry is a single pointer");

class BSStream
{
public:
    // Releases an array of entries made with new[].
    static void Functionf90aa0(BSStreamEntryf90aa0* a_entries);  // compared: 0xf90aa0
};
