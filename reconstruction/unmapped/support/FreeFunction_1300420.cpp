// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1300420 Buffer1300420::Buffer1300420
// Adapted bodies: none
#include "FreeFunction_1300420.h"

// Initializes the buffer and stores the boolean string representation.
Buffer1300420::Buffer1300420(bool value)
{
    if (value) {
        Assign(gTrueText1300420, StrLen1300420(gTrueText1300420));
    } else {
        Assign(gFalseText1300420, StrLen1300420(gFalseText1300420));
    }
}
