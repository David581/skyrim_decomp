// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xffc200 (gamebryo/niparticle/ParticleArrayFfc200_ffc200): source copied, names replaced by placeholders.
// Function18d4f0, Owner18d4f0: GUESS(low) STANDIN
#pragma once
#include "ParticleArrayFfc200_ffc200.h"

class Owner18d4f0
{
public:
    void** entries;
    std::uint64_t unknown08;
    unsigned char pad10[8];
    unsigned count;
    unsigned Partition(void*, unsigned, unsigned);

    void Function18d4f0(void* key, unsigned first, unsigned last);
};

