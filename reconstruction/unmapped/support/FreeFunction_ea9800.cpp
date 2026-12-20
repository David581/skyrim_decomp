// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xea9800 Functionea9800
// Adapted bodies: none
#include "FreeFunction_ea9800.h"

// Returns true when all four entries have flag equal to zero.
bool Functionea9800()
{
    for (std::int32_t i = 0; i < 4; ++i) {
        if (gEntriesea9800[i].flag != 0) {
            return false;
        }
    }
    return true;
}
