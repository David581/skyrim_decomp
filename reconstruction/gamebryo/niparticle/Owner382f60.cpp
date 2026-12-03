// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xffc200 (gamebryo/niparticle/ParticleArrayFfc200_ffc200): source copied, names replaced by placeholders.
// Functionffc200: GUESS(low); provisional member name
// 0x382f60 Owner382f60::Function382f60
// CI hash: 0x382f60 ?Function382f60@Owner382f60@@QEAAXPEAXII@Z
#include "Owner382f60.h"

// Guess: Sort an array by recursive partitioning; the receiver is array storage rather than a particle-system object.
void Owner382f60::Function382f60(void* key, unsigned first, unsigned last)
{
    if (first < last) {
        do {
            unsigned pivot = Partition(key, first, last);
            if (pivot) { Function382f60(key, first, pivot - 1); }
            if (pivot >= count - 1) { break; }
            first = pivot + 1;
        } while (first < last);
    }
}
