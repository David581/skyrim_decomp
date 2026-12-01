// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementArbiter, Unk00, Unk08, Unk10, Function1216030: GUESS(low)
#pragma once

#include <cstdint>

class MovementArbiter
{
public:
    virtual void Unk00();                 // 00
    virtual void Unk08();                 // 08
    virtual const std::uint64_t* Unk10(); // 10

    static bool Function1216030(MovementArbiter* a_arbiter, const std::uint64_t* a_other);
};
