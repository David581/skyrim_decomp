// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259920 (unmapped/support/Obj1259920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1462870, data, release, Reset: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A pointer and the function that releases it.
class Obj1462870
{
public:
    using Release = void (*)(void*);

    Obj1462870& operator=(Obj1462870&& other) noexcept;

    // Runs the release function on the pointer, if there is one, and forgets the pointer.
    void Reset()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void* data;       // 00
    Release release;  // 08
};

static_assert(sizeof(Obj1462870) == 0x10, "Obj1462870 size");
