// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd038a0 VecPairD038a0::MaxLength
// Adapted bodies: none
#include "VecPairD038a0.h"

#include <cmath>

// Returns the larger Euclidean norm of the two stored 2D float pairs.
float VecPairD038a0::MaxLength() const
{
    float lenA = x0 * x0 + z0 * z0;
    float lenB = y0 * y0 + w0 * w0;
    return std::sqrt(lenA > lenB ? lenA : lenB);
}
