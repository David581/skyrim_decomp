// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xea47f0 Functionea47f0
// Adapted bodies: none
#include "FreeFunction_ea47f0.h"

// Returns a pointer to the entry matching id, or null if not found.
Entryea47f0* Functionea47f0(std::int32_t id)
{
    Entryea47f0* end = gEntriesea47f0 + 4;
    for (Entryea47f0* it = gEntriesea47f0;
         reinterpret_cast<std::intptr_t>(it) < reinterpret_cast<std::intptr_t>(end);
         ++it) {
        if (it->id == id) {
            return it;
        }
    }
    return nullptr;
}
