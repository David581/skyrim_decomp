// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6141a0 Win32FileType::Function6141a0
// Adapted bodies: none
#include "Win32FileType_6141a0.h"

// Returns 0 for a value up to 0xFF, 1 for a value above 0xFF up to 0xFFFF, and 2 above 0xFFFF.
std::uint32_t Win32FileType::Function6141a0(std::uint32_t a_value)
{
    std::uint32_t result = 0;
    if (a_value > 0xFF) {
        result = static_cast<std::uint32_t>(a_value > 0xFFFF) + 1;
    }
    return result;
}
