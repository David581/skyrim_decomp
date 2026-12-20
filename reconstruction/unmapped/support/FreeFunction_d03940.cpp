// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd03940 Functiond03940
// Adapted bodies: none
#include "FreeFunction_d03940.h"

#include <cmath>

// Returns sqrt(y*y + z*z) computed in double precision.
double Functiond03940(const Functiond03940Vec* vec)
{
    const double dz = static_cast<double>(vec->z);
    const double dy = static_cast<double>(vec->y);
    return std::sqrt(dy * dy + dz * dz);
}
