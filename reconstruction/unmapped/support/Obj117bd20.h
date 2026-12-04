// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xed7840 (unmapped/support/Objed7840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj117bd20, Release117bd20, Reset, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once

void Release117bd20(void* a_ptr);

class Obj117bd20
{
public:
    ~Obj117bd20();

    // Releases the pointer, if any; nothing may throw out of it.
    void Reset() noexcept
    {
        if (ptr) {
            Release117bd20(ptr);
        }
    }

    void* ptr;  // 00
};
