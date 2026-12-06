// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1259270 (reconstruction/unmapped/support/Obj1259270.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj1391600, Reset, Release, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it.
class Obj1391600
{
public:
    std::uint8_t unk00[0x10];
    using Release = void (*)(void*);

    ~Obj1391600();

    // Releases the pointer, if there is a release function, and forgets it; nothing may throw out of it.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 10
    Release release;  // 18
};
