// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed7840, Releaseed7840, Reset, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once

void Releaseed7840(void* a_ptr);

class Objed7840
{
public:
    ~Objed7840();

    // Releases the pointer, if any; nothing may throw out of it.
    void Reset() noexcept
    {
        if (ptr) {
            Releaseed7840(ptr);
        }
    }

    void* ptr;  // 00
};
