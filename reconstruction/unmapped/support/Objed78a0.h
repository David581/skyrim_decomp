// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xed7840 (unmapped/support/Objed7840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objed78a0, Releaseed78a0, Reset, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once

void Releaseed78a0(void* a_ptr);

class Objed78a0
{
public:
    ~Objed78a0();

    // Releases the pointer, if any; nothing may throw out of it.
    void Reset() noexcept
    {
        if (ptr) {
            Releaseed78a0(ptr);
        }
    }

    void* ptr;  // 00
};
