// Source exposure: mixed (the pinned image listing and its exception data; run-time type information, community headers and CrashLogger PDB names through the included headers).
// Code origin: the class and the first two steps of the constructor adapted from the merged BSReleaseNote_1296d20.h; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseNoteRecord1298720, Function12985c0, key, unk28, unk38, unk48, changedText, createdText, unk70, createdSeconds, unk80, unk98, unkA8: GUESS(low) STANDIN; the members of the merged BSReleaseNote, two of them named after the times that they are filled from
// NoteSource1298720, NoteText1298720, unk000, unk048, unk168, unk1A8, created, changed, unk1C0, GetCreated, GetChanged: GUESS(low) STANDIN; that the two times are those of the creation and of the last change is a guess from their order
// NoteTime1298720, ToSeconds, steps: GUESS(low); the type is presumably the time point of <chrono>
// WriteTime12b4880, a_time, a_out, a_key, a_source: GUESS(low) STANDIN; the callee divides the value as to_time_t does and turns it into a text
// ContentKey5f59a0, BSStringT_5f8e60, BSTArray_ce0cb0, bnet::impl::FixedString, bnet::impl::StdAllocator: declared and labelled in the included headers
// Adapted bodies: the constructor's first two steps, from BSReleaseNote::BSReleaseNote in unmapped/support/BSReleaseNote_1296d20.h (this project)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_5f59a0.h"

template <std::size_t Room>
using NoteText1298720 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// A point in time, as the system clock counts it: steps of 100 nanoseconds since 1970.
struct NoteTime1298720
{
    // Returns the whole seconds since 1970.
    std::int64_t ToSeconds() const { return steps / 10000000; }

    std::int64_t steps;  // 00
};

// What the service sends about one release note.
class NoteSource1298720
{
public:
    NoteTime1298720 GetCreated() const { return created; }
    NoteTime1298720 GetChanged() const { return changed; }

    NoteText1298720<0x28>                 unk000;   // 000
    NoteText1298720<0x100>                unk048;   // 048
    NoteText1298720<0x20>                 unk168;   // 168
    bool                                  unk1A8;   // 1A8
    NoteTime1298720                       created;  // 1B0
    NoteTime1298720                       changed;  // 1B8
    std::uint32_t                         unk1C0;   // 1C0
};
static_assert(offsetof(NoteSource1298720, unk048) == 0x48, "NoteSource1298720::unk048 offset");
static_assert(offsetof(NoteSource1298720, unk168) == 0x168, "NoteSource1298720::unk168 offset");
static_assert(offsetof(NoteSource1298720, unk1A8) == 0x1A8, "NoteSource1298720::unk1A8 offset");
static_assert(offsetof(NoteSource1298720, created) == 0x1B0, "NoteSource1298720::created offset");
static_assert(offsetof(NoteSource1298720, unk1C0) == 0x1C0, "NoteSource1298720::unk1C0 offset");

// Writes a time as text.
void WriteTime12b4880(const NoteTime1298720& a_time, BSStringT_5f8e60* a_out);  // callee at 0x12b4880

// The notes that come with a release of some content. Declared again because the merged BSReleaseNote has no constructor that
// takes what the service sent, and the merged Task_1296e60, which declares this one, keeps the array as three plain numbers.
class ReleaseNoteRecord1298720
{
public:
    ReleaseNoteRecord1298720(ContentKey5f59a0 a_key, const NoteSource1298720& a_source);  // compared: 0x1298720

    void Function12985c0();  // callee at 0x12985c0; presumably resets everything but the key

    ContentKey5f59a0               key;             // 00
    BSStringT_5f8e60               unk28;           // 28
    BSStringT_5f8e60               unk38;           // 38
    bool                           unk48;           // 48
    BSStringT_5f8e60               changedText;     // 50
    BSStringT_5f8e60               createdText;     // 60
    std::uint32_t                  unk70;           // 70
    std::int64_t                   createdSeconds;  // 78
    BSTArray_ce0cb0<std::uint32_t> unk80;           // 80
    BSStringT_5f8e60               unk98;           // 98
    std::uint64_t                  unkA8;           // A8, not set by the constructor
};
static_assert(offsetof(ReleaseNoteRecord1298720, changedText) == 0x50, "ReleaseNoteRecord1298720::changedText offset");
static_assert(offsetof(ReleaseNoteRecord1298720, createdSeconds) == 0x78, "ReleaseNoteRecord1298720::createdSeconds offset");
static_assert(offsetof(ReleaseNoteRecord1298720, unk98) == 0x98, "ReleaseNoteRecord1298720::unk98 offset");
static_assert(sizeof(ReleaseNoteRecord1298720) == 0xB0, "ReleaseNoteRecord1298720 size");
