// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xabb370 hkIsDigit
// CI hash: 0xabb370 ?hkIsDigit@@YAPEAUhkDigitFlag@@PEAU1@I@Z
// Adapted bodies: none
#include "FreeFunction_abb370.h"

// Stores whether a_value lies in the range 0x30 to 0x39 into the flag of a_object and returns a_object.
hkDigitFlag* hkIsDigit(hkDigitFlag* a_object, std::uint32_t a_value)
{
    a_object->isDigit = (a_value - 0x30) <= 9;
    return a_object;
}
