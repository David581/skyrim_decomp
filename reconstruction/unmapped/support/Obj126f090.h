// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj126f090, Shutdown, Release126f090, Detach126f090: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj126f090;

void Release126f090(Obj126f090* a_object) noexcept;

void Detach126f090(Obj126f090* a_object);

class Obj126f090
{
public:
    ~Obj126f090();

    // Detaches the object; nothing may throw out of it.
    void Shutdown() noexcept
    {
        Detach126f090(this);
    }

    std::uint64_t unk00;  // 00
};
