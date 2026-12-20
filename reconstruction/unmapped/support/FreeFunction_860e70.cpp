// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x860e70 Function860e70
// Adapted bodies: none
#include "FreeFunction_860e70.h"

// Zeroes fields at 0x14 and 0x1C for count items starting at start.
void Function860e70(Function860e70Array* arr, std::uint32_t start, std::uint32_t count)
{
    Function860e70Item* cur = arr->data + start;
    for (std::uint32_t i = 0; i < count; ++i) {
        cur[i].unk14 = 0;
        cur[i].unk1C = 0;
    }
}
