// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2a5c10 TESClimate::InitializeData
// Adapted bodies: none
#include "TESClimate_2a5c10.h"

#include <cstdint>

// Clears the 32-bit field at 0x78 and the 16-bit field at 0x7C, then sets the byte at 0x7D to 3.
void TESClimate::InitializeData()
{
    auto* base = reinterpret_cast<std::uint8_t*>(this);
    *reinterpret_cast<std::uint32_t*>(base + 0x78) = 0;
    *reinterpret_cast<std::uint16_t*>(base + 0x7C) = 0;
    base[0x7D] = 3;
}
