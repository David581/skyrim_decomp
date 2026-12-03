// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xffc200 (gamebryo/niparticle/ParticleArrayFfc200_ffc200): source copied, names replaced by placeholders.
// Functionffc200: GUESS(low); provisional member name
// 0x954b80 Owner954b80::Function954b80
// CI hash: 0x954b80 ?Function954b80@Owner954b80@@QEAAXPEAXII@Z
#include "Owner954b80.h"

// Guess: Sort an array by recursive partitioning; the receiver is array storage rather than a particle-system object.
void Owner954b80::Function954b80(void* key, unsigned first, unsigned last)
{
    if (first < last) {
        do {
            unsigned pivot = Partition(key, first, last);
            if (pivot) { Function954b80(key, first, pivot - 1); }
            if (pivot >= count - 1) { break; }
            first = pivot + 1;
        } while (first < last);
    }
}
