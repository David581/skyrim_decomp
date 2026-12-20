// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xab5710 TableAb5710::Reset
// Adapted bodies: none
#include "TableAb5710.h"

// Invalidates all entry handles and resets the active count to zero.
void TableAb5710::Reset()
{
    for (std::int32_t i = 0; i < maxIndex + 1; ++i)
    {
        entries[i].handle = -1;
    }
    activeCount = 0;
}
