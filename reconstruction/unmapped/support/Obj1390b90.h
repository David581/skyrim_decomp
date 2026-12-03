// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1390b90, Shutdown, Release1390b90, Detach1390b90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj1390b90;

void Release1390b90(Obj1390b90* a_object) noexcept;

void Detach1390b90(Obj1390b90* a_object);

class Obj1390b90
{
public:
    ~Obj1390b90();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach1390b90(this);
    }

    std::uint64_t unk00;  // 00
};
