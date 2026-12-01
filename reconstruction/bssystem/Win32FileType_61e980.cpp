// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x61e980 Win32FileType::Function61e980
// Adapted bodies: none
#include "Win32FileType_61e980.h"

// Returns the value at offset 0x58 unless it is -1; then returns the value at offset 0x170.
std::int32_t Win32FileType::Function61e980()
{
    std::int32_t value = unk58;
    if (value == -1) {
        value = unk170;
    }
    return value;
}
