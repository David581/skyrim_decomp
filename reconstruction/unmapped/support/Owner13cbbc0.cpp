// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13cbbc0 Owner13cbbc0::SubSlot00
// Adapted bodies: none
#include "Owner13cbbc0.h"

// Returns g_trueVal13cbbc0 when virtual slot 6 returns true, otherwise g_falseVal13cbbc0.
float Owner13cbbc0::SubSlot00()
{
    if (Slot06()) {
        return g_trueVal13cbbc0;
    }
    return g_falseVal13cbbc0;
}
