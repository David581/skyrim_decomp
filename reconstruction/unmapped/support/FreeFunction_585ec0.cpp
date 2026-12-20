// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x585ec0 Function585ec0
// Adapted bodies: none
#include "FreeFunction_585ec0.h"

// Stores ptr, clears gFlagB585ec0 and gValue585ec0, and sets gFlagA585ec0 to 1 when currently zero.
void Function585ec0(void* ptr)
{
    gPtr585ec0 = ptr;
    gFlagB585ec0 = 0;
    if (gFlagA585ec0 == 0) {
        gFlagA585ec0 = 1;
    }
    gValue585ec0 = 0;
}
