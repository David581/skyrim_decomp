// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e150, DestroyRange126e150, first, last, end: GUESS(low) STANDIN; original owner is unknown
#pragma once

void DestroyRange126e150(void* a_first, void* a_last, void* a_end);

// A range of elements and the end of its storage.
class Obj126e150
{
public:
    ~Obj126e150();

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
