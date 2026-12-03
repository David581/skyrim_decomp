// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf91a50 (bssystem/BSStream_f91a50): source copied, names replaced by placeholders.
// Valueef8a30: GUESS(low) STANDIN; declared in reconstruction/bscore/Unlockef8a30.h
// Functionf96cb0, Ownerf96cb0: GUESS(low) STANDIN
// unk00, unk04: GUESS(low) STANDIN
#pragma once
#include "BSStream_f91a50.h"

class Ownerf96cb0
{
public:
    Ownerf96cb0* Functionf96cb0();

    std::uint32_t unk00;  // 00
    Valueef8a30   unk04;  // 04
};
static_assert(offsetof(Ownerf96cb0, unk04) == 0x04, "Ownerf96cb0::unk04 offset");
