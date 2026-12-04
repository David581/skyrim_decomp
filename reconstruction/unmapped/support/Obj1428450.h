// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1428450, Shutdown, Release1428450, Detach1428450: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj1428450;

void Release1428450(Obj1428450* a_object);

void Detach1428450(Obj1428450* a_object);

class Obj1428450
{
public:
    ~Obj1428450();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach1428450(this);
    }

    std::uint64_t unk00;  // 00
};
