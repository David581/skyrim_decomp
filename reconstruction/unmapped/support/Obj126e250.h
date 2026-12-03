// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e150 (unmapped/support/Obj126e150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj126e250, DestroyRange126e250, first, last, end: GUESS(low) STANDIN; original owner is unknown
#pragma once

void DestroyRange126e250(void* a_first, void* a_last, void* a_end);

// A range of elements and the end of its storage.
class Obj126e250
{
public:
    ~Obj126e250();

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
