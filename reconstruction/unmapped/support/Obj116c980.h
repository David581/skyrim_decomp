// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xed7840 (unmapped/support/Objed7840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj116c980, Release116c980, Reset, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once

void Release116c980(void* a_ptr);

class Obj116c980
{
public:
    ~Obj116c980();

    // Releases the pointer, if any; nothing may throw out of it.
    void Reset() noexcept
    {
        if (ptr) {
            Release116c980(ptr);
        }
    }

    void* ptr;  // 00
};
