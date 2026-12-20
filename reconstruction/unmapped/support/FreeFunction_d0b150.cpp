// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd0b150 Functiond0b150
// Adapted bodies: none
#include "FreeFunction_d0b150.h"

#include <cstring>

// Returns true when value is bitwise identical to gExpectedValued0b150.
bool Functiond0b150(double value)
{
    return std::memcmp(&value, &gExpectedValued0b150, sizeof(double)) == 0;
}
