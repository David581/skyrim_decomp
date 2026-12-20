// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15a7ed0 Function15a7ed0
// Adapted bodies: none
#include "FreeFunction_15a7ed0.h"

// Terminates if the exception record code matches 0xE06D7363, otherwise returns 0.
std::int32_t Function15a7ed0(const Function15a7ed0Ptrs* ptrs)
{
    if (ptrs->record->code == 0xE06D7363u) {
        Function15a7ed0Terminate();
    }
    return 0;
}
