// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4b7c50 BSTerrainEffect::Function4b7c50
// Adapted bodies: none
#include "BSTerrainEffect_4b7c50.h"

// When the value behind a_value is zero, clears the flag byte stored 0x0C bytes
// before this subobject. Always returns zero.
std::int32_t BSTerrainEffect::Function4b7c50(std::int32_t* a_value)
{
    std::int32_t result = 0;
    if (*a_value == result) {
        auto* flag = reinterpret_cast<std::uint8_t*>(this) - 0x0C;
        *flag = static_cast<std::uint8_t>(result);
    }
    return result;
}
