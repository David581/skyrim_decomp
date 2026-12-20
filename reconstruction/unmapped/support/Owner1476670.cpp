// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1476670 Owner1476670::SubSlot00
// Adapted bodies: none
#include "Owner1476670.h"

// Returns g_trueVal1476670 when virtual slot 6 returns true, otherwise value60.
float Owner1476670::SubSlot00()
{
    if (Slot06()) {
        return g_trueVal1476670;
    }
    return value60;
}
