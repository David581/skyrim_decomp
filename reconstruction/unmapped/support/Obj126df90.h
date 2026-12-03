// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126df90, Shutdown, Release126df90, Detach126df90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj126df90;
void Release126df90(Obj126df90* a_object) noexcept;
void Detach126df90(Obj126df90* a_object);

class Obj126df90
{
public:
    ~Obj126df90();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach126df90(this);
    }

    std::uint64_t unk00;  // 00
};
