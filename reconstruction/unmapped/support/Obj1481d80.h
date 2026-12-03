// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259270 (unmapped/support/Obj1259270): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1481d80, Reset, Release, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it.
class Obj1481d80
{
public:
    using Release = void (*)(void*);

    ~Obj1481d80();

    // Releases the pointer, if there is a release function, and forgets it; nothing may throw out of it.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
