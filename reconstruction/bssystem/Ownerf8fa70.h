// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf91a50 (bssystem/BSStream_f91a50): source copied, names replaced by placeholders.
// Valueef8a30: GUESS(low) STANDIN; declared in reconstruction/bscore/Unlockef8a30.h
// Functionf8fa70, Ownerf8fa70: GUESS(low) STANDIN
// unk00, unk04: GUESS(low) STANDIN
#pragma once
#include "BSStream_f91a50.h"

class Ownerf8fa70
{
public:
    Ownerf8fa70* Functionf8fa70();

    std::uint32_t unk00;  // 00
    Valueef8a30   unk04;  // 04
};
static_assert(offsetof(Ownerf8fa70, unk04) == 0x04, "Ownerf8fa70::unk04 offset");
