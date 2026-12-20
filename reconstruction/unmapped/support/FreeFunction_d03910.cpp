// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd03910 Functiond03910
// Adapted bodies: none
#include "FreeFunction_d03910.h"

#include <cmath>

// Returns sqrt(x*x + z*z) computed in double precision.
double Functiond03910(const Functiond03910Vec* vec)
{
    const double dz = static_cast<double>(vec->z);
    const double dx = static_cast<double>(vec->x);
    return std::sqrt(dx * dx + dz * dz);
}
