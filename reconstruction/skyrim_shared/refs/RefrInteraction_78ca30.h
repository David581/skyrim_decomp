// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// RefrInteraction, Function78ca30: GUESS(low)
// g_refrInteractionValue: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_refrInteractionValue;

class RefrInteraction
{
public:
    static std::uint32_t* Function78ca30(void* a_unused, std::uint32_t* a_out);
};
