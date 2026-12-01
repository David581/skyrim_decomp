// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1ba9d0 TESDataHandler::Function1ba9d0
// Adapted bodies: none
#include "TESDataHandler_1ba9d0.h"

// Returns the entry at a_index, or null when the index is not below the entry count.
void* TESDataHandler::Function1ba9d0(std::uint32_t a_index)
{
    std::uint32_t count = entryCount;
    if (a_index >= count) {
        return nullptr;
    }
    return entries[a_index];
}
