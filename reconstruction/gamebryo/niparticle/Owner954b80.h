// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xffc200 (gamebryo/niparticle/ParticleArrayFfc200_ffc200): source copied, names replaced by placeholders.
// Function954b80, Owner954b80: GUESS(low) STANDIN
#pragma once
#include "ParticleArrayFfc200_ffc200.h"

class Owner954b80
{
public:
    void** entries;
    std::uint64_t unknown08;
    unsigned count;
    unsigned Partition(void*, unsigned, unsigned);

    void Function954b80(void* key, unsigned first, unsigned last);
};

