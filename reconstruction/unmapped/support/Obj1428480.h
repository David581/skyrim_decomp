// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1428480, Shutdown, Release1428480, Detach1428480: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj1428480;

void Release1428480(Obj1428480* a_object);

void Detach1428480(Obj1428480* a_object);

class Obj1428480
{
public:
    ~Obj1428480();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach1428480(this);
    }

    std::uint64_t unk00;  // 00
};
