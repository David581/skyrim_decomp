// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xed7840 (unmapped/support/Objed7840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj117b180, Release117b180, Reset, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once

void Release117b180(void* a_ptr);

class Obj117b180
{
public:
    ~Obj117b180();

    // Releases the pointer, if any; nothing may throw out of it.
    void Reset() noexcept
    {
        if (ptr) {
            Release117b180(ptr);
        }
    }

    void* ptr;  // 00
};
