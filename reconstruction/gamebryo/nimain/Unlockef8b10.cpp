// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations.
// Unlockef8b10: GUESS(low) STANDIN; original owner is unknown
// Functionef8b10: GUESS(low); provisional entry name
// 0xef8b10 Unlockef8b10::Functionef8b10
// CI hash: 0xef8b10 ?Functionef8b10@Unlockef8b10@@SAPEAUQuaternionef8b10@@PEBU2@PEAU2@@Z
#include "Unlockef8b10.h"

// Writes the negative of the input: all four components change sign, so this is not a conjugation.
Quaternionef8b10* Unlockef8b10::Functionef8b10(const Quaternionef8b10* input, Quaternionef8b10* out)
{
    // All four components are handled at once.
    auto components = _mm_loadu_ps(&input->w);
    // Flipping the sign bit keeps signed zero and NaN payloads.
    auto negated = _mm_xor_ps(components, g_allSigns1b5c730);
    // Unaligned storage supports quaternions embedded in packed objects.
    _mm_storeu_ps(&out->w, negated);
    return out;
}
