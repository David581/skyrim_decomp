// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xffc200 (gamebryo/niparticle/ParticleArrayFfc200_ffc200): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Functionffc200: GUESS(low); provisional member name
// 0x18d4f0 Owner18d4f0::Function18d4f0
// CI hash: 0x18d4f0 ?Function18d4f0@Owner18d4f0@@QEAAXPEAXII@Z
#include "Owner18d4f0.h"

// Guess: Sort an array by recursive partitioning; the receiver is array storage rather than a particle-system object.
void Owner18d4f0::Function18d4f0(void* key, unsigned first, unsigned last)
{
    if (first < last) {
        do {
            unsigned pivot = Partition(key, first, last);
            if (pivot) { Function18d4f0(key, first, pivot - 1); }
            if (pivot >= count - 1) { break; }
            first = pivot + 1;
        } while (first < last);
    }
}
