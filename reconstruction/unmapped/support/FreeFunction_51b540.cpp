// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x51b540 Function51b540
// Adapted bodies: none
#include "FreeFunction_51b540.h"

// Dispatches to HandleCase1 or HandleCase2 based on the tag value, else returns false.
bool Function51b540(void* a, void* b, const std::uint32_t* tag)
{
    const std::uint32_t kind = *tag;
    if (kind == 1u) {
        return HandleCase1(a, b, tag);
    }
    if (kind == 2u) {
        return HandleCase2(a, b, tag);
    }
    return false;
}
