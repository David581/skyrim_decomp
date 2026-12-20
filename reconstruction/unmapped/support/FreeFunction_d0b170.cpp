// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd0b170 Functiond0b170
// Adapted bodies: none
#include "FreeFunction_d0b170.h"

#include <cstring>

// Returns true when value is bitwise identical to gExpectedValued0b170.
bool Functiond0b170(double value)
{
    return std::memcmp(&value, &gExpectedValued0b170, sizeof(double)) == 0;
}
