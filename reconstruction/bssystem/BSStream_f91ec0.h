// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSStream: EXE_RTTI
// BSStream::Functionf91ec0, BSStreamEntryf91ec0, unk00: GUESS(low)
#pragma once

// An eight byte element with an out-of-line destructor; the arrays are allocated with new[].
struct BSStreamEntryf91ec0
{
    ~BSStreamEntryf91ec0();

    void* unk00;
};
static_assert(sizeof(BSStreamEntryf91ec0) == 0x8, "one entry is a single pointer");

class BSStream
{
public:
    // Releases an array of entries made with new[].
    static void Functionf91ec0(BSStreamEntryf91ec0* a_entries);  // compared: 0xf91ec0
};
