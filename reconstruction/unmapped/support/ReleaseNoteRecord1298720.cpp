// Source exposure: mixed (the pinned image listing and its exception data; run-time type information, community headers and CrashLogger PDB names through the included headers).
// Code origin: the class and the first two steps of the constructor adapted from the merged BSReleaseNote_1296d20.h; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1298720 ReleaseNoteRecord1298720::ReleaseNoteRecord1298720
// Adapted bodies: the constructor's first two steps, from BSReleaseNote::BSReleaseNote in unmapped/support/BSReleaseNote_1296d20.h (this project)
#include "ReleaseNoteRecord1298720.h"

// Makes the record for the content that a_key stands for and fills it from what the service sent; the two times are kept as text, the first
// one in seconds too.
ReleaseNoteRecord1298720::ReleaseNoteRecord1298720(ContentKey5f59a0 a_key, const NoteSource1298720& a_source)
{
    key = a_key;
    Function12985c0();

    unk28.Set(a_source.unk048.data());
    WriteTime12b4880(a_source.GetCreated(), &createdText);
    WriteTime12b4880(a_source.GetChanged(), &changedText);
    unk70 = a_source.unk1C0;
    createdSeconds = a_source.GetCreated().ToSeconds();
    unk98.Set(a_source.unk000.data());
    unk38.Set(a_source.unk168.data());
    unk48 = a_source.unk1A8;
}
