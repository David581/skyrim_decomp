// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj126dfc0, Shutdown, Release126dfc0, Detach126dfc0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj126dfc0;

void Release126dfc0(Obj126dfc0* a_object);

void Detach126dfc0(Obj126dfc0* a_object);

class Obj126dfc0
{
public:
    ~Obj126dfc0();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach126dfc0(this);
    }

    std::uint64_t unk00;  // 00
};
